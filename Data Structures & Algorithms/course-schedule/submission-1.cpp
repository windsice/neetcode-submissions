class Course {
public:
    vector<int> mDep;
};

class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<Course> courses(numCourses);
        for(auto p: prerequisites){
            courses[p[0]].mDep.push_back(p[1]);
        }

        // Calculate how many dependency in total for each course.
        vector<int> indegree(numCourses, 0);
        for(int i = 0; i < courses.size(); ++i){
            for(auto c : courses[i].mDep){
                indegree[c]++;
            }
        }

        queue<int> q;
        for(int i = 0; i < indegree.size(); ++i){
            if(indegree[i] == 0)
                q.push(i);
        }

        list<int> seq;
        while(!q.empty()){
            int v = q.front();
            q.pop();
            seq.push_back(v);
            for(auto c: courses[v].mDep){
                indegree[c]--;
                if(indegree[c] == 0)
                q.push(c);
            }
        }
        return seq.size() == numCourses;
    }
};

class Node {
public: 
    vector<int> mDependent;
};

class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<Node> mCourses;
        vector<int> mList;
        mCourses.resize(numCourses);        
        
        for(int i = 0; i < prerequisites.size(); i++){
            mCourses[prerequisites[i][1]].mDependent.push_back(prerequisites[i][0]);
        }

        vector<int> indegree(numCourses, 0);
        for(int i = 0; i < mCourses.size(); ++i){
            for(int j = 0; j < mCourses[i].mDependent.size(); ++j){
                indegree[mCourses[i].mDependent[j]]++;
            }
        }

        queue<int> q;
        // push all 0 indegree
        for(int i = 0; i < indegree.size(); ++i){
            if(indegree[i] == 0) q.push(i);
        }

        // Pop when able to, and reduce indegree each time.
        while(!q.empty()){
            int v = q.front();
            q.pop();
            mList.push_back(v);
            for(auto next: mCourses[v].mDependent){
                indegree[next]--;
                if(indegree[next] == 0)
                    q.push(next);
            }
        }

        return mList.size() == numCourses;
    }
};

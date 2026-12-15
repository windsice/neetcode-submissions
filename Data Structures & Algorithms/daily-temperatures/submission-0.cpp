class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int> res(temperatures.size(), 0);
        stack<pair<int,int>> s; //temp, index
        for(int i = 0; i < temperatures.size(); ++i){
            while(!s.empty() && s.top().first < temperatures[i]){
                pair<int,int> t = s.top();
                s.pop();
                res[t.second] = i-t.second;
            }
            s.push({temperatures[i], i});
        }
        return res;
    }
};

class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int> res(temperatures.size(), 0);
        stack<int> s; //index
        for(int i = 0; i < temperatures.size(); ++i){
            while(!s.empty() && temperatures[s.top()] < temperatures[i]){
                int prev = s.top();
                s.pop();
                res[prev] = i-prev;
            }
            s.push(i);
        }
        return res;
    }
};

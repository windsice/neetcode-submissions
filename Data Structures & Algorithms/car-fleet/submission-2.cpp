class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        //sort
        vector<pair<int, int>> v;
        for(int i = 0; i < position.size(); ++i){
            v.push_back({position[i], speed[i]});
        }
        sort(v.begin(), v.end(), greater<>());
        stack<double> s;
        for( const auto [pos, spd] : v){
            auto time = (double)(target-pos)/spd;

            if(s.empty() || s.top() < time){
                s.push(time);
            }
        }
        return s.size();
    }
};

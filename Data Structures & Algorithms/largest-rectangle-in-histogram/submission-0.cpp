class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        heights.push_back(0);
        int mArea = 0;
        stack<int> s;
        for(int i = 0; i < heights.size(); ++i){
            while(!s.empty() && heights[i] < heights[s.top()]){
                int h = heights[s.top()];
                s.pop();
                int w = s.empty()? i : i - s.top() - 1;
                mArea = max(h*w, mArea);
            }
            s.push(i);
        }
        return mArea;
    }
};

class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        sort(piles.begin(), piles.end());
        int minK = 1;
        int maxK = *max_element(piles.begin(), piles.end());
        while(minK <= maxK){
            int midK = minK + (maxK - minK) / 2;
            long long totalHours = 0;
            for(int i = 0; i < piles.size(); ++i){
                totalHours += ((long long)piles[i] + midK - 1)/midK;
            }
            if (totalHours > h){
                minK = midK + 1;
            } else {
                maxK = midK - 1;
            }
        }
        return minK;
    }
};

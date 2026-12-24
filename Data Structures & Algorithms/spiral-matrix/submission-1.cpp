class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();

        int top = 0, bottom = n - 1;
        int left = 0, right = m - 1;

        vector<int> res;

        while (top <= bottom && left <= right) {

            // Move right
            for (int j = left; j <= right; ++j)
                res.push_back(matrix[top][j]);
            top++;

            // Move down
            for (int i = top; i <= bottom; ++i)
                res.push_back(matrix[i][right]);
            right--;

            // Move left
            if (top <= bottom) {
                for (int j = right; j >= left; --j)
                    res.push_back(matrix[bottom][j]);
                bottom--;
            }

            // Move up
            if (left <= right) {
                for (int i = bottom; i >= top; --i)
                    res.push_back(matrix[i][left]);
                left++;
            }
        }

        return res;
    }
};
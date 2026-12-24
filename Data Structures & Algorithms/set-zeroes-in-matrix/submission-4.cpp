class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        bool firstRow0 = false;
        bool firstCol0 = false;
        
        for(int j = 0; j < matrix[0].size(); ++j){
            if(matrix[0][j] == 0)
                firstRow0 = true;
        }

        for(int i = 0; i < matrix.size(); ++i){
            if(matrix[i][0] == 0)
                firstCol0 = true;
        }

        for(int i = 1; i < matrix.size(); ++i){
            for(int j = 1 ;j < matrix[0].size(); ++j){
                if(matrix[i][j] == 0){
                    matrix[0][j] = 0;
                    matrix[i][0] = 0;
                }
            }
        }

        for(int i = 1; i < matrix.size(); ++i){
            if(matrix[i][0] == 0){
                for(int j = 1; j < matrix[i].size(); ++j){
                    matrix[i][j] = 0;
                }
            }
        }

        for(int j = 1; j < matrix[0].size(); ++j){
            if(matrix[0][j] == 0){
                for(int i = 1; i < matrix.size(); ++i){
                    matrix[i][j] = 0;
                }
            }
        }

        if(firstCol0){
            for(int i = 0; i < matrix.size(); ++i)
                matrix[i][0] = 0;
        }
        if(firstRow0){
            for(int i = 0; i < matrix[0].size(); ++i)
                matrix[0][i] = 0;
        }
    }
};

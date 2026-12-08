class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {

        int rowZeros = 0;
        
        // index tracking for the board
        for(int r=0; r<matrix.size(); r++) {
            for(int c=0; c<matrix[0].size(); c++) {
                if(matrix[r][c] == 0) {
                    matrix[0][c] = 0; // set the col. tracker to 0 in row 0
                    if (r == 0) {
                        rowZeros = 1;
                    } else {
                        matrix[r][0] = 0;
                    }
                }
            }
        }

        // set rows and cols to 0
        for (int r = 1; r < matrix.size(); r++) {
            for (int c = 1; c < matrix[0].size(); c++) {
                if (matrix[0][c] == 0 || matrix[r][0] == 0) {
                    matrix[r][c] = 0;
                }
            }
        }

        // first row tracker filling
        if (matrix[0][0] == 0) {
            for (int r = 0; r < matrix.size(); r++) {
                matrix[r][0] = 0;
            }
        }

        // first col tracker filling
        if (rowZeros) {
            for (int c = 0; c < matrix[0].size(); c++) {
                matrix[0][c] = 0;
            }
        }

        
    }
};

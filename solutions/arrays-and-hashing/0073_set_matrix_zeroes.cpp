// LC 73. Set Matrix Zeroes
// https://leetcode.com/problems/set-matrix-zeroes/

#include <vector>

using namespace std;

class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        vector<int> rows(matrix.size(), 0), cols(matrix[0].size());
        for (size_t i = 0; i < matrix.size(); i++){
            for (size_t j = 0; j < matrix[0].size(); j++){
                if (matrix[i][j] == 0 ){
                    rows[i] = 1;
                    cols[j] = 1;
                }
            }
        }

        for (size_t i = 0; i < matrix.size(); i++){
            if (rows[i] == 1){
                for (size_t j = 0; j < matrix[0].size(); j++){
                    matrix[i][j] = 0;
                }
            }
        }

        for (size_t j = 0; j < matrix[0].size(); j++){
            if (cols[j] == 1){
                for (size_t i = 0 ; i < matrix.size(); i++){
                    matrix[i][j] = 0;
                }
            }
        }
    }
};

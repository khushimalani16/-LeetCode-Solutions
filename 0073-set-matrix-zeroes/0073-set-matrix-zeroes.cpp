class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();
       vector<vector<int>> original = matrix;
 
        // Original zeros must be read from the unchanged copy.
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                // Only zeros present in the original matrix trigger clearing.
                if (original[i][j] == 0) {
                    // Clear the entire affected row in the real matrix.
                    for (int c = 0; c < n; c++) {
                        matrix[i][c] = 0;
                    }
 
                    // Clear the entire affected column in the real matrix.
                    for (int r = 0; r <m; r++) {
                        matrix[r][j] = 0;
                    }
                }
            }
        }

       
    }
};



 // int m = matrix.size();
        // int n = matrix[0].size();

        // for (int i = 0; i < m; i++) {
        //     for (int j = 0; j < n; j++) {
        //         if (matrix[i][j] == 0) {
        //             for (j = 0; j < n; j++)
        //                 matrix[i][j] = -1;
        //             for (i = 0; i < m; i++)
        //                 matrix[i][j] = -1;
        //         }
        //     }
        // }

        // for (int i = 0; i < m; i++) {
        //     for (int j = 0; j < n; j++) {
        //         if (matrix[i][j] == -1) {
        //             matrix[i][j] = 0;
        //         }
        //     }
        // }
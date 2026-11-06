class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        
        int m = matrix.size();
        int n = matrix[0].size();

        vector<bool>rows(m,0);
        vector<bool>cols(n,0);
        
        // Record every row and column that contains an original zero.
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                // A zero marks both its row and its column.
                if(matrix[i][j]==0){
                    rows[i]=1;
                    cols[j]=1;
                }
            }
        }


        // Apply the stored row and column markers to the matrix.
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                // A cell becomes zero when its row or column was marked.
                if(rows[i] || cols[j]){
                    matrix[i][j]=0;
                }
            }
        }


       
    }
};




//     Brute Force Approach
// Every zeroing decision must be based on the original matrix, not on cells that become zero later. A direct way to preserve that information is to keep a full copy of the matrix and use the copy only for identifying zeros.

// When a zero is found in the copy, the corresponding row and column are cleared in the actual matrix. This is correct because the copy never changes. The cost is high because a row and a column may be cleared again for many different zero cells.


    //     int m = matrix.size();
    //     int n = matrix[0].size();
    //    vector<vector<int>> original = matrix;
 
    //     // Original zeros must be read from the unchanged copy.
    //     for (int i = 0; i < m; i++) {
    //         for (int j = 0; j < n; j++) {
    //             // Only zeros present in the original matrix trigger clearing.
    //             if (original[i][j] == 0) {
    //                 // Clear the entire affected row in the real matrix.
    //                 for (int c = 0; c < n; c++) {
    //                     matrix[i][c] = 0;
    //                 }
 
    //                 // Clear the entire affected column in the real matrix.
    //                 for (int r = 0; r <m; r++) {
    //                     matrix[r][j] = 0;
    //                 }
    //             }
    //         }
    //     }

    // Time Complexity: O(m * n * (m + n)), because each of the m * n original cells may trigger clearing one full row and one full column.
    // Space Complexity: O(m * n), because a full copy of the matrix is stored.





        //brute force 1st(not applicable)
        //idea was of marking -1and then making it 0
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
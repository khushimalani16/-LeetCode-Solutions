class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        
        int m = matrix.size();
        int n = matrix[0].size();

        int col0=1;
        // Step 1: Mark rows and columns
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(matrix[i][j]==0){
                    matrix[i][0]=0; //row i ko mark kro
                    if(j!=0)
                    matrix[0][j]=0; //col j ko mark kro
                    else
                    col0=0;
                }
                

            }
        }
        // Step 2: Update inner matrix
        for(int i=1;i<m;i++){
            for(int j=1;j<n;j++){
                
                if(matrix[i][j]!=0){
                    if(matrix[i][0]==0||matrix[0][j]==0){
                        matrix[i][j]=0;
                    }
                }
                
            }
        }

         // Step 3: Update first row
        if(matrix[0][0]==0){
            for(int j=0;j<n;j++)
            matrix[0][j]=0;
        }
         // Step 4: Update first column
        if(col0==0){
            for(int i=0;i<m;i++)
            matrix[i][0]=0;
        }

    }
};

// Complexity Analysis
// Time Complexity: O(m * n), because the matrix is scanned a constant number of times.

// Space Complexity: O(1), because only a few Boolean variables are stored outside the matrix.


// Optimal Approach
// The marker arrays can be replaced by storage already available inside the matrix. The first cell of each row can mark whether that row must become zero, and the first cell of each column can mark whether that column must become zero.

// The first row and first column are reused as marker storage. matrix[0][0] represents whether the first row must become zero, while a separate variable col0 stores whether the first column must become zero. Both are handled separately to avoid ambiguity.

// Steps:
// 1.phele traverse the matrix and jaha bhi 0 aaye uska row colum zero karo
// 2.oth row and oth col ko chod ke jite bhi ele hai unka row col marked hai kya check karke unhe 0 karo
// 3.then gofor the sabse upar wali row check if it is marked toh usse 0 karo
// 4.then go for the oth col agar col0 marked hai toh usse bhi 0 kaedo




// Better Approach
// Instead of storing every original value, only the rows and columns that must become zero need to be remembered. A row marker array records which rows contain an original zero, and a column marker array records the same information for columns.

// After those markers are built, each cell can be updated by checking whether its row or column was marked. This avoids repeated row and column clearing, so the time improves while extra space is reduced to the marker arrays.


//         int m = matrix.size();
//         int n = matrix[0].size();

//         vector<bool>rows(m,0);
//         vector<bool>cols(n,0);
        
//         // Record every row and column that contains an original zero.
//         for(int i=0;i<m;i++){
//             for(int j=0;j<n;j++){
//                 // A zero marks both its row and its column.
//                 if(matrix[i][j]==0){
//                     rows[i]=1;
//                     cols[j]=1;
//                 }
//             }
//         }


//         // Apply the stored row and column markers to the matrix.
//         for(int i=0;i<m;i++){
//             for(int j=0;j<n;j++){
//                 // A cell becomes zero when its row or column was marked.
//                 if(rows[i] || cols[j]){
//                     matrix[i][j]=0;
//                 }
//             }
//         }

// Complexity Analysis
// Time Complexity: O(m * n), because the matrix is scanned once to build markers and once to apply them.

// Space Complexity: O(m + n), because one row marker array and one column marker array are stored.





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

//         reason why its not applicable
//         Reason:
// - Original matrix mein -1 already ho sakta hai.
// - Second traversal original -1 ko bhi zero bana degi.
// - i aur j ko inner loops mein modify karna outer traversal ko disturb karta hai.
// - j = n hone par matrix[i][j] out of bounds ho sakta hai.
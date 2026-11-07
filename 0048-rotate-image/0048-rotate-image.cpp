class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        vector<vector<int>>org=matrix;

       int m= matrix.size();
       int n=matrix[0].size();

       for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            matrix[j][(n-1)-i]=org[i][j];
        }
       }
        
    }
};
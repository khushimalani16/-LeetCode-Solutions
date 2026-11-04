class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int maxsum=0;
        for(int i=0;i<accounts.size();i++){
            int sum=0;
            for(int j=0;j<accounts[0].size();j++){
                sum+=accounts[i][j];
            }
            if(sum>maxsum)
            maxsum=sum;
        }
        
        return maxsum;
    }
};


// Time Complexity: O(m × n)

// We visit every element exactly once using nested loops.

// Space Complexity: O(1)

// We use only two additional variables, sum and maxWealth. No extra array or data structure is created.
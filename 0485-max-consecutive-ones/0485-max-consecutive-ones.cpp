class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int count = 0;
        int maxCount = 0;
        for (int i : nums){
            if (i == 1) {
                count++;
                maxCount = max(count, maxCount);
            }
            else
                count = 0;
        }
        return maxCount;
    }
};


// Complexity Analysis
// - Time Complexity: \(O(n)\) – We traverse the array only once.
// - Space Complexity: \(O(1)\) – We use only two extra variables.



        // int maxCount=0,count=0;
        // int i=0;
        // while(i<nums.size()){
        //    if(nums[i]==1){
        //     count++;
        //     if(count>maxCount)
        //     maxCount=count;
        //    }
        //    else{
            
        //     count=0;
        //    }
           
        //    i++;
        // }
        // return maxCount;
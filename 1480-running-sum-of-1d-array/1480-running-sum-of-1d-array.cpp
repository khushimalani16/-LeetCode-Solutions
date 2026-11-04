class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        for(int i=1;i<nums.size();i++){
            nums[i]=nums[i-1]+nums[i];
        }
        return nums;
    }
};


// Time Complexity: O(n) – each element is traversed once.
// Auxiliary Space Complexity: O(1) – no extra array or data structure is created.
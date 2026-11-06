class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int i=0;
        for(int j=0;j<nums.size();j++){
            if(nums[i]!=nums[j]){
                i++;
                nums[i]=nums[j];
            }
        }
        return i+1;
    }
};

// Time Complexity: O(n) – only one traversal of the array.
// Auxiliary Space Complexity: O(1) – modification is performed in-place.
class Solution {
public:
    int missingNumber(vector<int>& nums) {

        int n = nums.size();
        int ans = 0;

        for (int i = 0; i <= n; i++) {
            ans = ans ^ i;

            if (i < n) {
                ans = ans ^ nums[i];
            }
        }

        return ans;
    }
};

// Approach 1: Boolean Array / Visited Marking

//     vector<bool> check(nums.size()+1,false);
//     for(auto value:nums){
//         check[value]=true;
//     }

//     for(int i=0;i<nums.size();i++){
//     if(!check[i])
//     return i;
// }
// return nums.size();

// Time Complexity: O(n) — one traversal for marking and another for checking.
// Auxiliary Space: O(n) — extra Boolean array.




// Approach 2: Sorting + Linear Search

// int i;
// sort(nums.begin(),nums.end());
// for( i=0;i<nums.size();i++){
//     if(nums[i]!=i)
//     break;
// }
// return i;

// Complexity
// Sorting: O(n log n)
// Linear traversal: O(n)
// Overall Time: O(n log n)
// Auxiliary Space: Typically O(log n) stack space for std::sort
// (implementation-dependent). Note: This approach modifies the original array
// because sorting happens in-place.




// Approach 3: Mathematical Sum

// int n=nums.size();
// long long expectedsum=n*(n+1)/2;
// long long actualsum=0;
// for(auto value:nums){
//     actualsum=actualsum+value;
// }
// return expectedsum-actualsum;

// Expected sum calculation: O(1)
// Actual sum traversal: O(n)
// Overall Time: O(n)
// Auxiliary Space: O(1)




// Approach 4: XOR / Bit Manipulation(double loop)

// int n=nums.size();
// int xor1=0,xor2=0;
// for(int i=0;i<=n;i++){
//     xor1 =xor1^i;
// }
// for(auto value:nums){
//     xor2=xor2^value;
// }
// return xor1^xor2;

// Time: O(n) — one traversal.
// Auxiliary Space: O(1) — only one extra variable.
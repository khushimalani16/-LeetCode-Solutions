class Solution {
public:
    void rotate(vector<int>& nums, int k) {

        int n = nums.size();
        k = k % n;
        reverse(nums.begin(), nums.end());       // O(n)
        reverse(nums.begin(), nums.begin() + k); // O(k)
        reverse(nums.begin() + k, nums.end());   // O(n-k)
    }
};

// Optimal approch: Array Rotation+ 3 Reversal(In place approch)
//  O(n) + O(k) + O(n-k) = O(n)

// Time Complexity: O(n)

// Auxiliary Space Complexity: O(1)




// Brute force(extra array)
//  void rotate(vector<int>& nums, int k) {
//          int n = nums.size();
//          k = k % n;

//         vector<int> temp(n);

//         for(int i = 0; i < n; i++) {
//             temp[(i + k) % n] = nums[i];
//         }

//         for(int i = 0; i < n; i++) {
//             nums[i] = temp[i];
//         }
//     }

//     Time Complexity: O(n) – One traversal to place elements and another to
//     copy them.

// Space Complexity: O(n) – Extra temporary array of size n.
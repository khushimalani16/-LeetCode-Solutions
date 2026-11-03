class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n = nums.size();
        int i = 0;
        while (i < n && nums[i] != 0) {
            i++;
        }
        if (i == n)
            return;

        int j = i + 1;
        while (j < n) {
            if (nums[j] != 0) {
                nums[i] = nums[j];
                nums[j] = 0;
                // swap(nums[i],nums[j]);
                i++;
            }
            j++;
        }
    }
};

// Optimal Approch:Two pointer + stable Compaction
// Time Complexity: O(n) – Traversing the original array and copying the result.
// Auxiliary Space: O(n) – Temporary array of size n.

// Brute Force(Extra Array)
//  int n = nums.size();
//         vector<int> temp;

//         for (int i = 0; i < n; i++) {
//             if (nums[i] != 0)
//                 temp.push_back(nums[i]);
//         }

//         while (temp.size() < n) {
//             temp.push_back(0);

//         }

//         for (int i = 0; i < n; i++) {
//             nums[i] = temp[i];
//         }

//         Time Complexity: O(n)

//         Auxiliary Space: O(1)
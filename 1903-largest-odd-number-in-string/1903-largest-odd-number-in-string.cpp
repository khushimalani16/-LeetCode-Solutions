class Solution {
public:
    string largestOddNumber(string num) {
        string ans = "";
        int i;
        for (i = num.size() - 1; i >= 0; i--) {
            int x = num[i] - '0';
            if (x % 2 != 0) {
                break;
            }
        }

        if (i >= 0) {
            ans = num.substr(0, i + 1);
        }
        return ans;
    }
};

// Time Complexity: O(n) – In the worst case, we traverse the entire string.
// Substring extraction also takes at most O(n)

// Space Complexity: O(n) – The returned substring can contain up to n
// characters.


// Greedy Observation + Right-to-Left Traversal + String Manipulation.
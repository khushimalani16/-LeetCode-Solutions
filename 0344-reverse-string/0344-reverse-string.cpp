class Solution {
public:
    void reverseString(vector<char>& s) {
        for(int i=0;i<s.size()/2;i++){
            // char temp=s[i];
            // s[i]=s[s.size()-i-1];
            // s[s.size()-i-1]=temp;
            swap(s[i], s[s.size() - i - 1]);
        }
    }
};

// Complexity Analysis
// - Time Complexity: O(n) – We perform approximately n/2 swaps.
// - Space Complexity: O(1) – Reversal happens in-place without an additional array.
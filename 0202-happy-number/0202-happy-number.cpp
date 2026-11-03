class Solution {
public:
    bool isHappy(int n) {
        
        if (n==1)
        return 1;
        int sum=0;
        while(n!=0){
            int rem=n%10;
            sum+=rem*rem;
            n=n/10;
        }
        if(sum==1)
        return 1;
        if(sum==4)
        return 0;
        return isHappy(sum);
    }
};

// Pattern: Digit Extraction + Recursion + Cycle Detection
// Total time: O(k × d), considering the transformations.
// Auxiliary space: O(k) for recursive function calls.

//Iterative approch(unordered set)
// unordered_set<int> st;

//         while (n != 1) {

//             if (st.find(n) != st.end()) {
//                 return false;
//             }

//             st.insert(n);

//             int sum = 0;

//             while (n != 0) {
//                 int rem = n % 10;
//                 sum += rem * rem;
//                 n = n / 10;
//             }

//             n = sum;
//         }

//         return true;



// All unhappy positive integers eventually enter the following cycle:

// 4 → 16 → 37 → 58 → 89
// ↑                       ↓
// 20 ← 42 ← 145 ←─────────

// Since 4 is part of this cycle, reaching 4 confirms that the number will never reach 1.
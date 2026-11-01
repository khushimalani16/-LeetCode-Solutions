#include <bits/stdc++.h>

class Solution {
public:
    bool isPalindrome(string s) {

        int left = 0, right = s.size() - 1;

        while (left < right) {
            if (!isalnum(s[left])) {
                left++;
                continue;
            }

            if (!isalnum(s[right])) {
                right--;
                continue;
            }

            if(tolower(s[left])!= tolower(s[right]))
            return 0;
            else{
                left++;
                right--;
            }
        }
        return 1;
    }
};

//TC:O(N)   SC:O(1)

// Brute force approch
//  int i=0;

//         while(i<s.size()){
//             if((s[i]>='A'&& s[i]<='Z') || (s[i]>='a'&& s[i]<='z') ||
//             (s[i]>='0'&& s[i]<='9')){
//                 if(s[i]>='A'&& s[i]<='Z'){
//                     s[i]=tolower(s[i]);
//                 }
//                 i++;
//             }
//             else{
//                 s.erase(i,1);
//             }
//         }

//         string str =s;
//         reverse(str.begin(),str.end());

//         if(str == s)
//         return 1;
//         else return 0;


// TC: O(n²)   SC:O(N)
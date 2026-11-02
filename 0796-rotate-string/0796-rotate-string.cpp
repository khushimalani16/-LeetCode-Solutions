class Solution {
public:
    bool rotateString(string s, string goal) {
        if (s.size() != goal.size())
            return false;

        return (s + s).find(goal) != string::npos;
    }
};


//optimal: Concatenation + find
// TC:O(N)
// SC:O(N)


//Brute force:manual rotation
// if(s.size() != goal.size())
//         return false;
//         for(int i=0;i<s.size();i++){
//             if(s == goal)
//             return true;

//             char temp=s[0];
//             int j=1;
//             while(j<s.size()){
//                 s[j-1]=s[j];
//                 j++;
//             }
//             s[s.size()-1]=temp;

//         }
//         return 0;

// TC:O(n²)
// SC:O(1)
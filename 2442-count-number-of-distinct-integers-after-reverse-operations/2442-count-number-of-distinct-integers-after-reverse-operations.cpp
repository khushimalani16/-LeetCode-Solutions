class Solution {
public:
    int countDistinctIntegers(vector<int>& nums) {
        unordered_set<int>st;
        int num=nums.size(),count=0;
        for(int i=0;i<num;i++){
            
            int rev=0;
            int n=nums[i];
            st.insert(n);
            while(n!=0){
                int rem=n%10;
                rev=rev*10+rem;
                n=n/10;
            }
            
            st.insert(rev);
        }
        
        return st.size();
    }
};



//My first approch:
// unordered_map<int,int>freq;
//         int n=nums.size(),count=0;
//         for(int i=0;i<n;i++){
            
//             int rev=0;
//             int n=nums[i];
//             freq[n]++;
//             while(n!=0){
//                 int rem=n%10;
//                 rev=rev*10+rem;
//                 n=n/10;
//             }
//             nums.push_back(rev);
//             freq[rev]++;
//         }
        
//         return freq.size();
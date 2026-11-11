class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int>st;
        vector<int>ans;

        for(auto x:nums1)
        st.insert(x);


        for(auto x:nums2){
            if(st.find(x)!=st.end()){
                ans.push_back(x);
                st.erase(x);
            }
            
        }
        
        
        return ans;
    }
};

// Average Time: O(n + m)
// Auxiliary Space: O(n) for the set, excluding output.



//Approch 1:By using 2 sets and 1 vector
//         unordered_set<int>st;
//         unordered_set<int>ans;

//         for(auto x:nums1)
//         st.insert(x);


//         for(auto x:nums2){
//             if(st.find(x)!=st.end())
//             ans.insert(x);
//         }
        
//         vector<int>result(ans.begin(),ans.end());
//         return result;
//     }

// Time: O(n + m) average.
// Space: O(n + k), where k is the number of unique common elements.
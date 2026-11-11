class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int>st;
        unordered_set<int>ans;

        for(auto x:nums1)
        st.insert(x);


        for(auto x:nums2){
            if(st.find(x)!=st.end())
            ans.insert(x);
        }
        
        vector<int>result(ans.begin(),ans.end());
        return result;
    }
};



class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
       
        //Sorting!!
        sort(nums.begin(), nums.end());

        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] == nums[i - 1])
                return true;
        }

        return false;
    }

    //TC: O(n log n)	SC:O(log n)
};


        //Approch 1:Unordered Map Hashing!
        
        // unordered_map<int,int>freq;
        // for(auto x:nums){
        //     freq[x]++;
        // }
        // for(auto k:freq){
        //     if(k.second == 2 || k.second>2)
        //     return 1;
        // }
        // return 0;

        // Average Time: O(n)
        // Space: O(n)


        //Approch 2:Unoredered set(Early Detection)

        // unordered_set<int>st;
        // for(auto x:nums){
        //     if(st.find(x)!=st.end())
        //     return 1;
        //     st.insert(x);
        // }
        // return 0;

        // Average Time: O(n)
        // Space: O(n)
        // Worst-case Time: O(n²) due to hash collisions.
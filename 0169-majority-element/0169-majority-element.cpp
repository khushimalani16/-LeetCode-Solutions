class Solution {
public:
    int majorityElement(vector<int>& nums) {
       
        //Boyer-Moore Voting Algorithm
        int count=0,candidate;

        for(auto x:nums){
            if(count==0)
            candidate=x;

            if(candidate==x)
            count++;
            else
            count--;
        }
        return candidate;

    }
};

// Time: O(n) — one traversal.
// Auxiliary Space: O(1) — only two variables.


        //Brute force: Hash Map/freq Counting

        // int n=nums.size()/2;
        // unordered_map<int,int>frequency;
        // for(auto x: nums){
        //     frequency[x]++;
        // }

        // int answer=0;
        // for(auto p: frequency){
        //     if(p.second>n)
        //     answer=p.first;
        // }

        // return answer;

        // Time: O(n) average — two traversals.
        // Auxiliary Space: O(n) — frequency map.
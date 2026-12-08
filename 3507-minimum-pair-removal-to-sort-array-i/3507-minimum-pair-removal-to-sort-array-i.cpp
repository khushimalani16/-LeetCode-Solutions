class Solution {
public:
    int minimumPairRemoval(vector<int>& nums) {
        int operation=0;

        

        while(true){
            
            bool sorted=true;
            for(int i=0;i<nums.size()-1;i++){
                if(nums[i]>nums[i+1]){
                    sorted=false;
                break;
                }
                
            }

            if(sorted)
            return operation;

            int minsum=INT_MAX;
            int index;
            for(int i=0;i<nums.size()-1;i++){
                if(nums[i]+nums[i+1]<minsum){
                    minsum=nums[i]+nums[i+1];
                    index=i;
                }
            }

            nums[index]=minsum;
            nums.erase(nums.begin()+index+1);

            operation++;

        }
        return operation+1;
    }
};
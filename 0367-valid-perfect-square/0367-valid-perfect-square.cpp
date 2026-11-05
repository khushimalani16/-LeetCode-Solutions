class Solution {
public:
    bool isPerfectSquare(int num) {
        int low=1;
        int high=num;

        while(low<=high){
            int mid=low+(high-low)/2;
            long long square=1LL*mid*mid;
            if(square==num)
            return 1;
            else if(square<num)
            low=mid+1;
            else
            high=mid-1;
        }

        return 0;
    }
};

// TC:O(log n)
// SC:O(1)

//Linear Search
//         long long int i=1;
//         while(i*i<=num){
//             if(i*i==num)
//             return 1;
//             i++;
//         }
//         return 0;
// Time Complexity: O(√n), because we check squares from 1 to approximately √n.
// Space Complexity: O(1), because we use only one variable.
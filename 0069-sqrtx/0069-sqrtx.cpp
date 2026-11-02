class Solution {
public:
    int mySqrt(int x) {
        long long left=0,ans=0;
        int right=x;

        while(left<=right){

            long long mid =left+(right-left)/2;

            if(mid*mid==x)
            return mid;

            else if(mid*mid<x){
                ans=mid;
                left=mid+1;
            }
            else
            right=mid-1;

        }
        return ans;
    }
};


// long long i=0;
//         while(i*i<=x){
//             i++;
//         }
//         return i-1;
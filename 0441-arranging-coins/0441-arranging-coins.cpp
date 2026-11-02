class Solution {
public:
    int arrangeCoins(int n) {
        long long low = 1, high = n;

        while (low <= high) {
            long long mid = low + (high - low) / 2;

            long long coins = mid * (mid + 1) / 2;

            if (coins <= n)
                low = mid + 1;
            else
                high = mid - 1;
        }

        return high;
    }
};

//Optimal binary search using boundry conditions
// Time: O(log n)
// Space: (O(1))


//Brute force:linerar search
// long long int i = 1;
//         while (true) {
//             if ((i * (i + 1)) / 2 > n)
//                 break;

//             i++;
//         }
//         return i - 1;

// 3. Complexity analysis
// - Time Complexity: O(sqrt n)

// Because the triangular number grows quadratically, and i reaches
// approximately (sqrt{2n}).

// - Space Complexity: O(1)

// Only one variable i is used.






//Binary search using ans!
// class Solution {
// public:
//     int arrangeCoins(int n) {
//         long long low = 1, high = n;

//         while (low <= high) {
//             long long mid = low + (high - low) / 2;

//             long long coins = mid * (mid + 1) / 2;

//             if (coins <= n)
//                 low = mid + 1;
//             else
//                 high = mid - 1;
//         }

//         return high;
//     }
// };






//  long long left=1;
//         int right=n;
//         int ans=0;

//         while(left<=right){
//             int mid=left+(right-left)/2;

//             long long coins=mid*(mid+1)/2;  //coins isliye banaya taki
//             overflow na hogaye direct iif mai

//             if(coins <= n){
//                 ans=mid;
//                 left=mid+1;
//             }
//             else
//             right=mid-1;
//         }
//         return ans;
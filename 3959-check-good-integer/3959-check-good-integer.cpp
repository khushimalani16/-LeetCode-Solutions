class Solution {
public:
    bool checkGoodInteger(int n) {
        int num =n;
        int digitsum=0,squaresum=0;
        while(n>0){
            int rem=n%10;
            digitsum=digitsum+rem;
            squaresum=squaresum+rem*rem;
            n=n/10;
        }
        if(squaresum-digitsum>=50)
        return 1;
        return 0;
    }
};


// Time: O(log n) — every digit is processed once.
// Space: O(1) — only a fixed number of variables.
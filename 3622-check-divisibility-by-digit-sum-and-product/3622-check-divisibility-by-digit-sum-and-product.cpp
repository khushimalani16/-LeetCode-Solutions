class Solution {
public:
    bool checkDivisibility(int n) {
        int org=n,sum=0,pro=1;
        
        while(n!=0){
            int rem =n%10;
            sum=sum+rem;
            pro=pro*rem;
            n=n/10;
        }
        int total=sum+pro;
        if(org%total==0)
        return 1;
        else
        return 0;
    }
};


// Time: O(log n)
// Auxiliary Space: O(1)
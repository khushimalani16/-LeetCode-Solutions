class Solution {
public:
    bool validDigit(int n, int x) {
        int count =0;
        if(n==0)
        count=1;
        else
        count =log10(n)+1;
        int flag=0;
        for(int i=0;i<count;i++){
            
            int rem=n%10;
            
            if(rem==x)
            flag=1;
            if(i==count-1){
                if(rem==x)
                flag= 0;
            }
            n=n/10;
        }
        if(flag==0)
        return 0;
        return 1;
    }
};
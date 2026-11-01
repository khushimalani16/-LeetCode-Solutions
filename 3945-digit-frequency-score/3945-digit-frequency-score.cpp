class Solution {
public:
    int digitFrequencyScore(int n) {
        // int freq[10]={0};
       int score =0;
        while(n>0){
            int rem =n%10;
            // freq[rem]++;
            score+=rem;
            n/=10;
        }
        // for(int i=0;i<=9;i++){
        //     if(freq[i]>0)
        //     score += i*freq[i];
        // }
        
        return score;
    }
};
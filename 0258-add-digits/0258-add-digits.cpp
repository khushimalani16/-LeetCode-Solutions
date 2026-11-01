class Solution {
public:
    int addDigits(int num) {
        int sum = 0;
        // int count = (num == 0) ? 1 : log10(num) + 1;
        // if (count == 1)
        //     return num;
        if(num<10)
        return num;
        else {
            while (num != 0) {
                int rem = num % 10;
                sum = sum + rem;
                num = num / 10;
            }
        }
        return addDigits(sum);
    }
};
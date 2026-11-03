class Solution {
public:
    bool checkPerfectNumber(int num) {
        if(num<=1)
        return 0;
        int sum = 1;
        for (int i = 2; i * i <= num; i++) {
            if (num % i == 0) {
                sum = sum + i;
                if (i != num / i) {
                    sum += num / i;
                }
            }
        }
            return sum == num;
        }
    };


    // Time Complexity: O(√n), because we check possible divisors only up to the square root.
    // Auxiliary Space: O(1), because only a few variables are used.
class Solution {
public:
    int numWaterBottles(int numBottles, int numExchange) {
         int drink=numBottles;
         int empty=numBottles;
        while(empty>=numExchange){
            int newb=empty/numExchange;
            drink+=newb;
            empty=(empty%numExchange)+newb;
        }
        return drink;
    }
};

// 6. Complexity Analysis
// Let B be the initial number of bottles and e be the exchange rate.
// Time Complexity: O(logₑ B) for e >= 2.
// Reason: The number of empty bottles decreases geometrically as exchanges continue.
// Space Complexity: O(1).
// Reason: Only a fixed number of variables are used.
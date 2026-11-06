class Solution {
public:
    int findGCD(vector<int>& nums) {
        int a = *min_element(nums.begin(), nums.end());
        int b = *max_element(nums.begin(), nums.end());
        
        while(b!=0){
            int rem=a%b;
            a=b;
            b=rem;
        }
        return a;
    }
};



//  Complexity Analysis(Euclidean Algorithm)

// Let:
// n = number of elements
// M = maximum element

// Operation
// Complexity
// Finding minimum
// O(n)
// Finding maximum
// O(n)
// Euclidean Algorithm
// O(log M)

// Overall Time Complexity: O(n + log M)
// Auxiliary Space Complexity: O(1)
class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        for(int i=digits.size()-1;i>=0;i--){
            if(digits[i]<9){
                digits[i]+=1;
                return digits;
            }
            else{
                digits[i]=0;
            }

        }
        digits.insert(digits.begin(),1);
        return digits;
    }
};


// Pattern: Array Traversal + Carry Propagation
// Time Complexity: O(n)
// - Worst case: all digits are 9, so we traverse the entire array.
// - Inserting at the beginning also takes O(n) time because elements shift.
// Auxiliary Space: O(1) conceptually, excluding the storage/reallocation required by the returned vector.
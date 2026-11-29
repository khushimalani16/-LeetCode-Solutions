/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* middleNode(ListNode* head) {
       ListNode*slow=head;
       ListNode*fast=head;

       while(fast!=nullptr && fast->next!=nullptr){
        slow=slow->next;
        fast=fast->next->next;

       }

       return slow;

    }
};

//slow pointer ek se aage badhta fast do se toh jab fast end pe pahochega tab slow exactly middle pe hoga

//2st middle dhondna hai isliye condition mai fast->next!= nullptr check kiya
//if 1st middle dhoondna hota toh fast->next->next != nullptr check karte 


// dry run

// 1 2 3 4 5 6 7 8 null(f)--at last iteration
// s s f s f   f------------------>yaha pe fast ka next abhi null nhi isliye 2nd middle 5 milega next iteration ke baad 
// f   s   s                         agar fast ke next ka next check kiya hota toh voh null hota and 1st middle 4 mil jata


//TC:O(n) SC:O(1)
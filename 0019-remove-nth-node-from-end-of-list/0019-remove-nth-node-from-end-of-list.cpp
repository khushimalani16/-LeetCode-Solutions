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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        
        ListNode*slow=head;
        ListNode*fast=head;

        for(int i=0;i<n;i++)
        fast=fast->next;

        if(fast==nullptr){
            ListNode*newnode=head->next;
            delete head;
            return newnode;
        }
        

        while(fast->next!=nullptr){
            slow=slow->next;
            fast=fast->next;
        }

        ListNode*delNode=slow->next;
        slow->next=slow->next->next;
        delete delNode;
        return head;



    }
};

// TC:O(L) SC:O(1)


//Approch2:using pointers with dummy  

// class Solution {
// public:
//     ListNode* removeNthFromEnd(ListNode* head, int n) {

//         // Step 1: Create dummy node
//         ListNode* dummy = new ListNode(0);
//         dummy->next = head;

//         // Step 2: Initialize slow and fast
//         ListNode* slow = dummy;
//         ListNode* fast = dummy;

//         // Step 3: Move fast n steps ahead
//         for(int i = 0; i < n; i++)
//         {
//             fast = fast->next;
//         }

//         // Step 4: Move both pointers together
//         while(fast->next != NULL)
//         {
//             slow = slow->next;
//             fast = fast->next;
//         }

//         // Step 5: Delete target node
//         ListNode* delNode = slow->next;
//         slow->next = delNode->next;
//         delete delNode;

//         // Step 6: Store updated head
//         ListNode* newHead = dummy->next;
//         delete dummy;

//         return newHead;
//     }
// };






// approch1:counting and traversal without dummy
// ListNode*temp=head;
//         int count=0;
//         while(temp!=nullptr){
//             count++;
//             temp=temp->next;
//         }
//         if(count==n){
//             ListNode*newnode=head->next;
//             delete head;
//             return newnode;
//         }
        

//         int res=count-n;

//         temp=head;
//         for(int i=1;i<res;i++){
//             temp=temp->next;
//         }
//         ListNode*delNode=temp->next;
//         temp->next=temp->next->next;
//         delete delNode;
//         return head;




//Same approch with dummy node

// class Solution {
// public:
//     ListNode* removeNthFromEnd(ListNode* head, int n) {

//         // Step 1: Create dummy node
//         ListNode* dummy = new ListNode(0);
//         dummy->next = head;

//         // Step 2: Count total nodes
//         int count = 0;
//         ListNode* temp = head;

//         while(temp != NULL)
//         {
//             count++;
//             temp = temp->next;
//         }

//         // Step 3: Calculate position
//         int position = count - n;

//         // Step 4: Traverse to previous node
//         temp = dummy;

//         for(int i = 0; i < position; i++)
//         {
//             temp = temp->next;
//         }

//         // Step 5: Delete target node
//         ListNode* delNode = temp->next;
//         temp->next = delNode->next;
//         delete delNode;

//         // Step 6: Store updated head
//         ListNode* newHead = dummy->next;
//         delete dummy;

//         return newHead;
//     }
// };


// Time: O(L) – counting + traversal.
// Auxiliary Space: O(1) – only pointers and variables
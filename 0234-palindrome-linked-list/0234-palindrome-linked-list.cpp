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
    bool isPalindrome(ListNode* head) {

        //find the middle
       if(head==NULL || head->next==nullptr)
       return head;

       ListNode*slow=head;
       ListNode*fast=head;

       while(fast->next!=nullptr && fast->next->next!=nullptr){
        slow=slow->next;
        fast=fast->next->next;
       }

       //reverse the rest middle

       ListNode*prev=NULL;
       ListNode*curr=slow->next;

       while(curr!=NULL){
        ListNode*front=curr->next;
        curr->next=prev;
        prev=curr;
        curr=front;
       }

        //compare the starting and reversed
       ListNode* first = head;
       ListNode* second = prev;

        while(second != NULL) {
            if(first->val != second->val)
                return false;

            first = first->next;
            second = second->next;
        }

        return true;



    }
};

//  stack<int>st;
//         ListNode*temp=head;
//         while(temp!=NULL){
//             st.push(temp->val);
//             temp=temp->next;
//         }

//         temp=head;
//         while(temp!=NULL){
//             if(st.top()!=temp->val)
//             return 0;
//             st.pop();
//             temp=temp->next;
//         }
      
//         return 1;



//1.



//   n <- a <- m -> a -> n    1 <-2-> 2-> 1 null
//                            s s f    f










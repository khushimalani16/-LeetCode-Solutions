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

    ListNode*reversal(ListNode*head){
        if(head==NULL || head->next==nullptr)
        return head;

        ListNode*newNode=reversal(head->next);
        ListNode*front=head->next;
        front->next=head;
        head->next=NULL;
        return newNode;
    }



    ListNode* reverseList(ListNode* head) {
        ListNode*newNode=reversal(head);
        return newNode;
    }
};


//Approch 3:Recursion TC:O(N) SC:O(N)
//Dry Run
// 5 -> 4 -> 3 -> 2 -> 1
// 1st call
// 5=head-----front =4-------front next points head=4   x <- 5 <- 4 <-3 <- 2 <- 1  return 1 as newnode
// 2nd call
// 4=head-----front =3-------front next points head=3    x <- 4 <-3 <- 2 <- 1  return 1 as newnode
// 3rd call
// 3=head-----front =2-------front next points head=3    x <-3 <- 2 <- 1  return 1 as newnode
// 4th call
// 2=head-----front =1-------front next points head=2    x <- 2 <- 1  return 1 as newnode
// 5th call
// 1=head-----------return 1 as newnode




//approch 2:iterrative approch TC:O(N) SC:O(1)
// ListNode*temp=head;
//         ListNode*prev=NULL;

//         while(temp!=nullptr){
//             ListNode*front=temp->next;
//             temp->next=prev;
//             prev=temp;
//             temp=front;
//         }

//         return prev;
//     }

//ismai phele node pe temp next pe front rakhege phir temp ke next ko prev wale ko point karwadege and then go on



//Approch 1: stack approch
// ismai pura ll travese karke stack mai store karlo then vapis last in first out hai toh last wala 1st pos pe store karlo
//TC:O(n)  SC:O(n)
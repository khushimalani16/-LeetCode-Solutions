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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode*dummy = new ListNode(-1);
        ListNode*temp=dummy;
        ListNode*temp1=list1;
        ListNode*temp2=list2;
        while(temp1!=nullptr && temp2!=nullptr){
            if(temp1->val <= temp2->val){
              temp->next=temp1;
              temp1=temp1->next;
            }
            else{
                temp->next=temp2;
                temp2=temp2->next;
            }
            temp=temp->next;
        }

        if(temp1!=nullptr){
            temp->next=temp1;            
        }
        else{
            temp->next=temp2;
        }

        return dummy->next;


    }
};



//-----------------------------------------------------------------------------------------------------------------
//Recursive pproch

// ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        
//         if(list1==nullptr)
//         return list2;
//         if(list2==nullptr)
//         return list1;

//         if(list1->val<=list2->val){
//             list1->next= mergeTwoLists(list1->next,list2);
//             return list1;
//         }

//         else{
//             list2->next= mergeTwoLists(list1,list2->next);
//             return list2;
//         }



//---------------------------------------------------------------------------------------------------------------
//2.Approch:itterative withot dummy using head and tail
// ListNode*temp1=list1;
//         ListNode*temp2=list2;

//         ListNode*head;
//         ListNode*tail;

//         if(temp1==nullptr)
//         return temp2;
//         if(temp2==nullptr)
//         return temp1;

//         if(temp1->val <= temp2->val)
//         {
//             head=temp1;
//             tail=temp1;
//             temp1=temp1->next;
//         }
//         else
//         {
//             head=temp2;
//             tail=temp2;
//             temp2=temp2->next;
//         }

//          while(temp1!=nullptr && temp2!=nullptr){
//             if(temp1->val <= temp2->val){
//               tail->next=temp1;
//               temp1=temp1->next;
//             }
//             else{
//                 tail->next=temp2;
//                 temp2=temp2->next;
//             }
//             tail=tail->next;
//         }

//         if(temp1!=nullptr){
//             tail->next=temp1;            
//         }
//         else{
//             tail->next=temp2;
//         }

//         return head;

// ----------------------------------------------------------------------------------------------------------------
//1.Itterative+Dummy Node

//ismai ek dummy node banadiya jo maerged list ka track rakhega and and temp se usse aage badhaya baki temp1 and temp2 dono list comapre and aage badhane ke liye agar ek null hogaye toh dusre ke elements as it is

        // if(temp1!=nullptr){
        //     temp->next=temp1;            
        // }
        // else{
        //     temp->next=temp2;
        // }


//ye loop mai kyu nhi likha ya sirf ek hi condition kyu check ki and inc mai bhi nhi kiya kyuki suppose temp1 0 elements temp2 4 elements hai

// temp1 ->empty
// temp2 4->5->6->7

// abb temp 1 nullptr hai toh else excute hogaya ni temp->next ma 4 store karege toh abb aage karne ki jarurat nhi kyuki 4 se toh sab automatic linked hai hi na bss 4 store kardege toh 4 5 6 7 hojayega 

// --------------------------------------------------------------------------------------------------------------------

// Approach comparison

// Approach	                Time	Auxiliary space
// Iterative + Dummy Node	    O(N+M)	O(1)
// Iterative without Dummy	    O(N+M)	O(1)
// Recursive	                O(N+M)	O(N+M)

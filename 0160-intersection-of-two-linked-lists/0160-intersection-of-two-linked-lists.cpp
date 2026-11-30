/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {

         ListNode*pA=headA;
         ListNode*pB=headB;

         while(pA!=pB){
            if(pA==nullptr)
            pA=headB;
            else
            pA=pA->next;

            if(pB==nullptr)
            pB=headA;
            else
            pB=pB->next;


         }

         return pA;

       
    }
};

//Approch two pointer(optimal)   // TC:O(N)  SC:O(1)
//Jab pA apni list ke end par pahunch jaaye, toh usko B ke starting point par bhej do.
// Jab pB apni list ke end par pahunch jaaye, toh usko A ke starting point par bhej do
// Ab dono pointers ko equal total distance travel karne ka mauka milta hai.
// 4. Ek simple analogy
// Imagine:
// - Person A pehle 5 km ka route walk karta hai, phir 6 km ka.
// - Person B pehle 6 km ka route walk karta hai, phir 5 km ka.
// Dono ka total distance same hai: 11 km.

// Isi tarah pointers ki total traversal length equal ho jaati hai.


 //approch:Hashset
        // unordered_set<ListNode*>v;

        // ListNode*temp=headA;

        // while(temp!=nullptr){
        //     v.insert(temp);
        //     temp=temp->next;
        // }

        // temp=headB;

        // while(temp!=nullptr){
        //     if(v.find(temp)!=nullptr)
        //     return temp;

        //     temp=temp->next;
        // }
        // return nullptr;


        // TC:O(N)  SC:O(N)
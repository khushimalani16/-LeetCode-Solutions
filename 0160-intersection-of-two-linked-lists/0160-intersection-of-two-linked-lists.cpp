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

        //approch:Hashset
        unordered_set<ListNode*>v;

        ListNode*temp=headA;

        while(temp!=nullptr){
            v.insert(temp);
            temp=temp->next;
        }

        temp=headB;

        while(temp!=nullptr){
            if(v.find(temp)!=nullptr)
            return temp;

            temp=temp->next;
        }
        return nullptr;


        // TC:O(N)  SC:O(N)
    }
};
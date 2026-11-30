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
    bool hasCycle(ListNode *head) {
        ListNode*slow=head;
        ListNode*fast=head;

        while(fast!=nullptr && fast->next!=nullptr){
            slow=slow->next;
            fast=fast->next->next;

            if(slow==fast)
            return true;
        }

        return false;
    }
};



//aprroch 1:Slow-fast poniter
//traverse karte hue fast slow pe aayega hi?
// Maan lo cycle length L hai.
// Fast aur slow ke beech distance har iteration mein 1 se change hota hai.
// Cycle mein distance modulo L calculate hota hai.

// d_{new}=(d-1+L)\bmod L

// Distance eventually 0 ho hi jayega, because har iteration mein 1 decrease ho raha hai (circularly).
// That's why meeting is guaranteed!

// Time: O(N)
// Auxiliary Space: O(1)


//Approch 2: Hash Set

        // unordered_set<ListNode*>v;

        // ListNode*temp=head;

        // while(temp!=nullptr){
        //     if(v.find(temp)!=v.end())
        //     return true;

        //     v.insert(temp);
        //     temp=temp->next;
        // }

        // return false;

        // Time: O(N) average
        // Auxiliary space: O(N)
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
    void deleteNode(ListNode* node) {
        node->val=node->next->val;
        node->next=node->next->next;
    }
};


// 4 -> 5 -> 1 -> 9

//yaha mere pass sirf 5 ka address mai mi peeche toh ja nh sakti toh ma kya karugi ki 5 ki next mai jo 1 hai voh 5 mai copy karlugi and phir uss 1 ko delte kardugii

// 4->1->1->9
//       |________iss 1 ko delte kardala abb by phele wale 1 ke next mai 9 ka add store karke
//      
//4->1->9
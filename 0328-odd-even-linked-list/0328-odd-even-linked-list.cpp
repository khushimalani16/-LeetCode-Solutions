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
    ListNode* oddEvenList(ListNode* head) {

        // Approch 2: Optimal 2 pointer

        if(head==nullptr ||head->next==nullptr)
        return head ;

        ListNode*odd=head;
        ListNode*even=head->next;
        ListNode*evenHead=head->next;


        while(even!=nullptr && even->next!=nullptr){
            odd->next=odd->next->next;
            even->next=even->next->next;

            odd=odd->next;
            even=even->next;

        }

        odd->next=evenHead;

        return head;


        // // TC :O(N)  SC:O(1)


    }
};





//Approch 1:By extra array
// if(head==nullptr ||head->next==nullptr)
        // return head ;

        // vector<int>v;

        // ListNode*temp=head;

        // while(temp!=nullptr && temp->next!=nullptr){
        //     v.push_back(temp->val);
        //     temp=temp->next->next;
        // }
        // if(temp!=nullptr)
        // v.push_back(temp->val);

        // temp=head->next;


        // while(temp!=nullptr && temp->next!=nullptr){
        //     v.push_back(temp->val);
        //     temp=temp->next->next;
        // }
        // if(temp!=nullptr)
        // v.push_back(temp->val);

        // temp=head;
        // int i=0;
        // while(temp!=nullptr){
        //     temp->val=v[i];
        //     temp=temp->next;
        //     i++;
        // }

        // return head;

        // // TC :O(N)  SC:O(N)
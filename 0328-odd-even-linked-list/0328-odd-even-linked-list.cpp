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
        if(head==NULL || head->next==NULL){
            return head;
        }
        ListNode* temp=head;
        ListNode* front=head->next;
        ListNode* evenhead=head->next;

        while(front!=nullptr&&front->next!=NULL){
            temp->next=temp->next->next;
             front->next=front->next->next;
            temp=temp->next;
            front=front->next;
           
        }
        temp->next=evenhead;
        return head;
    }
};
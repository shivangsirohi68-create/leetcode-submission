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

ListNode* reverselist(ListNode* head){
    ListNode* temp=head;
    ListNode* prev=NULL;

    while(temp){
        ListNode* front=temp->next;
        temp->next=prev;
        prev=temp;
        temp=front;
    }
    return prev;
}
ListNode* getkthnode(ListNode* head,int k){
    k-=1;
    ListNode* temp=head;
    while(temp!=NULL && k>0){
        k--;
        temp=temp->next;
    }
    return temp;
}
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* prevlast=NULL;
        ListNode* temp=head;


        while(temp){
          ListNode* kthnode=getkthnode(temp,k);
          if(kthnode==NULL){
            if(prevlast) prevlast->next=temp;
               
            break;
          }
          ListNode* nextnode=kthnode->next;
          kthnode->next=NULL;

        reverselist(temp);
        if(temp==head){
            head=kthnode;
        }else{
        prevlast->next=kthnode;
        }
        prevlast=temp;
        temp=nextnode;



        }
return head;


        
    }
};
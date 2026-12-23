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

ListNode* findnThnode(ListNode* temp1,int k){
    int cnt=1;
    while(temp1){
        if(cnt==k) return temp1;
        cnt++;
        temp1=temp1->next;
    }
    return temp1;
}
    ListNode* rotateRight(ListNode* head, int k) {
        if(head==NULL || k==0) return head;
        ListNode* temp=head;
        int length=1;

       
        while(temp->next!=NULL){
            length++;
            temp=temp->next;
        }
         if(k%length==0){
            return head;
        }
        k=k%length;
        temp->next=head;

        ListNode* newlastnode=findnThnode(head,length-k);
        head=newlastnode->next;
        newlastnode->next=NULL;

        return head;
    }
};
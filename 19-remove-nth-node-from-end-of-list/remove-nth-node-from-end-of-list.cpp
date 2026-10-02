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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode*ptr=head;
        ListNode*bha=ptr;
        ListNode*prev=ptr;
        int count=0;
        while(ptr!=NULL){
            count++;
            ptr=ptr->next;   
        }
        int c=count+1-n;
        if(c==1){
            head=head->next;
            return head;
        }
        for(int i=1;i<c;i++){
       prev=bha;
       bha=bha->next;
        }
    prev->next=bha->next;
    delete bha;
    return head;
    }
};
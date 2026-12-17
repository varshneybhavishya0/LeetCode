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
    ListNode* deleteMiddle(ListNode* head) {
        ListNode*temp=head;
        ListNode*ptr=temp;
        int count=0;
        int mount=0;
        if(head==NULL||head->next==NULL){
            return NULL;
        }
          while(temp!=NULL){
            count++;
            temp=temp->next;
        }
        int mid=count/2;
        temp=head;
     while(mount!=mid){
       mount++;
       temp=ptr;
    ptr=ptr->next;
     }
     temp->next=ptr->next;
     delete(ptr);
    return head;
    }
};
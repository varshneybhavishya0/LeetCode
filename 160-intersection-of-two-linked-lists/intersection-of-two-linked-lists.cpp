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
        ListNode*tempA=headA;
        ListNode*tempB=headB;
        int countA=0;
        int countB=0;
        while(tempA!=NULL){
            tempA=tempA->next;
            countA++;
        }
        while(tempB!=NULL){
            tempB=tempB->next;
            countB++;
        }
        tempA=headA;
        tempB=headB;
    while(countA>countB){
        countA--;
        tempA=tempA->next;
    }
    while(countB>countA){
        countB--;
        tempB=tempB->next;
    }
    while(tempA!=tempB){
        tempA=tempA->next;
        tempB=tempB->next;
    }
    return tempA;
    }
};
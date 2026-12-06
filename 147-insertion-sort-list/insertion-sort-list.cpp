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
    ListNode* insertionSortList(ListNode* head) {
        if(!head || !head->next) return head;
        ListNode* temp = head->next;
        ListNode* prev = head;
        while(temp != NULL){
            if(temp->val >= prev->val){
                prev = temp;
            }
            else if(temp->val < head->val){
                prev->next = temp->next;
                temp->next = head;
                head = temp;
            }
            else{
                ListNode* pos = head;
                while(pos->next->val <= temp->val){
                    pos = pos->next;
                }
                prev->next = temp->next;
                temp->next = pos->next;
                pos->next = temp;
            }
            temp = prev->next;
        }
        return head;
    }
};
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
        if(head == NULL){
            return NULL ;
        }
        ListNode* curr = head ;
        ListNode* dummy = new ListNode(0) ;
       
        while(curr != NULL){
            ListNode* prev = dummy ;
            ListNode* pres = dummy->next ;
            while(pres != NULL && pres->val <= curr->val){
                prev = pres ;
                pres = pres->next ;
            }
            ListNode* temp = curr->next ;
            prev->next = curr ;
            curr->next = pres ;
            curr = temp ;
        }
        return dummy->next ;
    }
};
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
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode* temp = head ;
        unordered_map<int , int> mp ;
        while(temp != NULL){
            mp[temp->val]++ ;
            temp = temp->next ;
        }
        ListNode* curr = new ListNode() ;
        ListNode* ans = curr ;
        temp = head ;
        while(temp != NULL){
            if(mp[temp->val] == 1){
                curr->next = temp ;
                curr = curr->next ;
            }
            temp = temp->next ;
        }
        curr->next = NULL ;
        return ans->next ;
    }
};
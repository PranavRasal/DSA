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
        if(headA == NULL || headB == NULL){
            return NULL ;
        }
        unordered_map<ListNode* , int> mp1 ;
        unordered_map<ListNode* , int> mp2 ;
        while(headA != NULL || headB != NULL){
            if(headA != NULL){
                if(mp2.find(headA) != mp2.end()){
                    return headA ;
                }
                mp1[headA]++ ;
                headA = headA->next ;
            }
            if(headB != NULL){
                if(mp1.find(headB) != mp1.end()){
                    return headB ;
                }
                mp2[headB]++ ;
                headB = headB->next ;
            }
        }
        return NULL ;
    }
};
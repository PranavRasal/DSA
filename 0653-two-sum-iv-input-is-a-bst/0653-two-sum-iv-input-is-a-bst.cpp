/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    vector<int> nums ;
    void add(TreeNode* root){
        if(root == NULL){
            return ;
        }
        nums.push_back(root->val) ;
        add(root->left) ;
        add(root->right) ;
    }
    bool findTarget(TreeNode* root, int k) {
        add(root) ;
        sort(nums.begin() , nums.end()) ;
        int st = 0 ; 
        int end = nums.size()-1 ;
        while(st < end) {
            if(nums[st]+ nums[end] == k){
                return true ;
            }
            if(nums[st]+ nums[end] < k){
                st++ ;
            }else{
                end-- ;
            }
        }
        return false ;
    }
};
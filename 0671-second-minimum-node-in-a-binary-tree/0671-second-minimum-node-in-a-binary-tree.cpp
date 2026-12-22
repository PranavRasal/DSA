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
    vector<int> ans ;
    void find(TreeNode* root){
        if(root == NULL){
            return ;
        }
        ans.push_back(root->val) ;
        find(root->right) ;
        find(root->left) ;
    }
    int findSecondMinimumValue(TreeNode* root) {
        find(root) ;
        sort(ans.begin() , ans.end()) ;
        int i = 1 ;
       while(i < ans.size()){
        if(ans[i-1] != ans[i]){
            break ;
        }
        i++ ;
       }
        return i == ans.size() ? -1 : ans[i] ;
    }
};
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
    map<pair<int , int> , vector<TreeNode*>> mp ;
    vector<TreeNode*>solve(int st, int end){
        if(st > end) {
            return mp[{st , end}] = {NULL} ;
        }
        if(mp.find({st , end})  != mp.end()){
            return mp[{st , end}] ;
        }
        if(st == end){
            TreeNode* root = new TreeNode(st) ;
            return mp[{st , end}] = {root} ;
        }
        vector<TreeNode*> result ;
        for(int i = st ; i <= end ; i++){
            
            vector<TreeNode*>  left = solve(st , i - 1);
            vector<TreeNode*> right = solve(i+1 , end) ;
            for(TreeNode* r : right){
                for(TreeNode* l : left){
                    TreeNode* root = new TreeNode(i) ;
                    root->left = l ;
                    root->right = r ;
                    result.push_back(root);
                }
            }
        }
        return mp[{st , end}] = result  ;
    }
    vector<TreeNode*> generateTrees(int n) {
        return solve(1 , n);
    }
};
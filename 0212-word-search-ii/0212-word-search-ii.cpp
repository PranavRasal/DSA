class Solution {
public:
    vector<string> ans ;
    struct treeNode{
        string word ;
        bool lastWord ;
        treeNode* child[26] ;
    };
    treeNode* getNode(){
        treeNode* newNode = new treeNode();
        newNode->word="" ;
        newNode->lastWord = false ;
        for(int i = 0 ; i < 26 ; i++){
            newNode->child[i] = NULL ;
        }
        return newNode ;
    }
    void insert(treeNode* root , string words){
        treeNode* newNode = root ;
        for(int i = 0 ; i < words.size() ; i++){
            if(newNode->child[words[i] - 'a'] == NULL){
            newNode->child[words[i] - 'a'] = getNode() ;
            }
            newNode = newNode->child[words[i] - 'a'] ;
        }
        newNode->lastWord = true ;
        newNode->word = words ;
    }
    void findElement(int i , int j ,vector<vector<char>>& board , treeNode* root){
        if(i < 0 || j < 0 || i >= board.size() || j >= board[i].size()|| 
        board[i][j] == '$' || root->child[board[i][j] - 'a'] == NULL){
            return ;
        }
        root = root->child[board[i][j] - 'a'] ;
        if(root->lastWord == true){
            ans.push_back(root->word) ;
            root->lastWord = false ;
        }
       
        char temp = board[i][j] ;
        board[i][j] = '$' ;
        // up 
        findElement(i+1 , j , board , root) ;
        //down 
        findElement(i-1 , j , board , root) ;
        //right 
        findElement(i , j+1 , board , root) ;
        //left
        findElement(i , j-1 , board , root) ;
        board[i][j] = temp ;
    }
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        treeNode* root =  getNode();
        for(string s : words){
            insert(root , s) ;
        }
        for(int i = 0 ; i < board.size() ; i++){
            for(int j = 0 ; j < board[i].size() ; j++){
                findElement(i , j , board , root) ;
            }
        }
        return ans ;
    }
};
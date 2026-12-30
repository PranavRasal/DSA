class Solution {
public:
    vector<vector<int>> ans ;
    void solve(int n , int k , vector<int> curr , int element){
        if(curr.size() == k){ 
            ans.push_back(curr) ;
            return ;
        }
        for(int i = element ; i <= n ; i++){
        curr.push_back(i) ;
        solve(n , k , curr , i + 1) ;
        curr.pop_back() ;
        }
    }
    vector<vector<int>> combine(int n, int k) {
        solve(n , k , {} , 1) ;
        return ans ;
    }
};
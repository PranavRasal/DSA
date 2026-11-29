class Solution {
public:
    int n ;
    unordered_set<string> mp ;
    vector<int> dp ;
    bool solve(int idx , string s){
        if(idx >= n){
            return true ;
        }
        if(dp[idx] != -1){
            return dp[idx] ;
        }
        if(mp.find(s) != mp.end()){
            return dp[idx] = true ;
        }
        for(int i = 1 ; i <= n ; i++){
            string temp = s.substr(idx , i) ;
            if(mp.find(temp) != mp.end() && solve(idx + i , s)){
                return true ;
            }
        }
        return dp[idx] = false ;
    }
    bool wordBreak(string s, vector<string>& wordDict) {
        n = s.size() ;
        dp.assign(301 , -1) ;
        for(string st : wordDict){
            mp.insert(st) ;
        }
        return solve(0 , s) ;
    }
};
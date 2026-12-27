class Solution {
public:
    vector<vector<int>> dp ;
    bool check(int i , int j , string s){
        if(i >= j){
            return dp[i][j] = true ;
        }
        if(dp[i][j] != -1){
            return dp[i][j] ;
        }
        if(s[i] == s[j]){
            return dp[i][j] = check(i+1 , j -1 , s);
        }
        return dp[i][j] = false ;
    }
    int countSubstrings(string s) {
        int n = s.size() ;
        int count = 0 ;
        dp.assign(n , vector<int>(n , -1));
        for(int i = 0 ; i < n ; i++){
            for(int j = i ; j < n ; j++){
                if(check(i , j , s)){
                    count++ ;
                }
            }
        }
        return count ;
    }
};
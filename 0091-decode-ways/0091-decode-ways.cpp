class Solution {
public:
vector<int>dp ;
    int solve(string& s , int i){
        if(i == s.size()){
            return 1 ;
        }
        if(s[i] == '0'){
            return 0 ;
        }
        if(dp[i] != -1){
            return dp[i] ;
        }
        int take = solve(s , i+1) ;
        int notTake = 0 ;
        if((s[i] == '1' || (s[i] == '2' && s[i+1] < '7')) && i + 1 < s.size()){
            notTake = solve(s , i+2) ;
        }
        return dp[i] = take + notTake ;
    }
    int numDecodings(string s) {
        if(s[0] == '0'){
            return 0 ;
        }
        dp.assign(s.size() , -1) ;
        return solve( s , 0) ;
    }
};
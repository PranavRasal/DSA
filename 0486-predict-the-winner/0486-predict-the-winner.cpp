class Solution {
public:
    typedef long long ll ;
    vector<vector<int>> dp ;
    ll solve(int i , int j , vector<int>& nums){
        if(i > j ){
            return 0 ;
        }
        if(dp[i][j] != -1){
            return dp[i][j] ;
        }
        ll first = nums[i] + min(solve(i + 2 , j, nums) , solve(i+1 , j - 1, nums)) ;
        ll last = nums[j] + min(solve(i+1 , j- 1 , nums) , solve(i , j -2 , nums));
        return dp[i][j] = max(first , last);
    }
    bool predictTheWinner(vector<int>& nums) {
        int n = nums.size() ;
        dp.assign(n , vector<int>(n , -1)) ;
        ll total = 0 ;
        for(int i = 0 ; i < n ; i++){
            total += nums[i] ;
        }
        ll first = 2 * solve(0 , n - 1 , nums) ;
        if( first >= total){
            return true ;
        }
        return false ;
    }
};
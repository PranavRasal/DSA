class Solution {
public:
vector<vector<int>> dp ;
    int helper(vector<int>& prices , int day , bool buy , int n){
        if(day >= n){
            return 0 ;
        }
        if(dp[day][buy] != -1){
            return dp[day][buy] ;
        }
        int profit = 0 ; 
        if(buy){
            int take = helper(prices , day+1 , false , n) - prices[day] ;
            int notTake = helper(prices , day+1 , true , n) ;
            profit = max({take , notTake , profit}) ;
        }else{
            int sell = prices[day] + helper(prices , day+2 , true , n ) ;
            int notSell = helper(prices , day+1 , false , n) ;
            profit = max({sell , notSell , profit}) ;
        }
        return dp[day][buy] = profit ;
    }
    int maxProfit(vector<int>& prices) {
        dp.assign(5001 , vector<int>(2 , -1)) ;
        return helper(prices , 0 , true , prices.size()) ;
    }
};
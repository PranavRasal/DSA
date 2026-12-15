class Solution {
public:
    int constrainedSubsetSum(vector<int>& nums, int k) {
        int n = nums.size() ;
        vector<int> t = nums ;
        priority_queue<pair<int , int>> mp ;
        mp.push({nums[0] , 0}) ;
        int result = t[0] ;
        for(int i = 1 ; i < n ; i++){
            while(!mp.empty() && i -  mp.top().second > k){
                mp.pop() ;
            }
            t[i] = max(t[i] , nums[i] + mp.top().first) ;
            mp.push({t[i] , i}) ;
            result = max(result , t[i]) ;
        }
        return result ;
    }
};
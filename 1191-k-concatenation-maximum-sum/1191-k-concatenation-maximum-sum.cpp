class Solution {
public:
    int n ;
    int kadans(vector<int>& arr){
        int currSum = arr[0] ;
        int totalSum = arr[0] ;
        for(int i = 1 ; i < arr.size() ; i++){
            if(currSum >= 0){
                currSum += arr[i] ;
            }else{
                currSum = arr[i] ;
            }
            totalSum = max(totalSum , currSum) ;
        }
        return totalSum ;
    }
    int kadans2(vector<int> arr){
        for(int i = 0 ; i < n ; i++){
            arr.push_back(arr[i]) ;
        }
        return kadans(arr) ;
    }
    int kConcatenationMaxSum(vector<int>& arr, int k) {
        long long sum = 0 ;
        int MOD = 1e9 + 7 ;
        n = arr.size() ;
        for(int i = 0 ; i < n ; i++){
            sum += arr[i] ;
        }
        long long ans = 0 ;
        if(k == 1){
               return max(0 , kadans(arr) % MOD ) ;
        }
        
        ans = kadans2(arr) ;
        if(sum > 0){
            ans += (k-2) * sum ;
        }
        
        return ans < 0 ? 0 : ans % MOD ;
    }
};
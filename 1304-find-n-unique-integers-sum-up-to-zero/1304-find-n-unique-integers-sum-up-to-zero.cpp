class Solution {
public:
    vector<int> sumZero(int n) {
       vector<int> ans(n , -1) ;
       int st = 0 ;
       int end = n -1 ;
       int num = n/2 ;
       while(st <= end){
        if(st == end){
            ans[st] = 0 ;
        }
        ans[st++] = -num ;
        ans[end--] = num ;
        num-- ;
       } 
       return ans ;
    }
};
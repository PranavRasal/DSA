class Solution {
public:
    typedef long long ll ;
    long long appealSum(string s) {
        int n = s.size() ;
        ll result = 0 ;
        vector<int> lastVis(26 , -1) ;
        for(int i = 0 ; i < n ; i++){
            int idx = s[i] - 'a' ;
            result += 1ll *(i - lastVis[idx]) * (n - i) ;
            lastVis[idx] = i ;
        }
        return result ;
    }
};
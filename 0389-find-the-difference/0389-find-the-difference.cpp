class Solution {
public:
    char findTheDifference(string s, string t) {
        vector<int>sto1(26 , 0) ;
        vector<int>sto2(26, 0);
        for(int i = 0 ; i < s.size() ; i++){
            sto1[s[i] - 'a']++ ;
        }
        for(int i = 0 ; i < t.size() ; i++){
            sto2[t[i] - 'a']++ ;
        }
        char ans ;
        for(int i = 0 ; i < 26 ; i++){
            if(sto1[i] < sto2[i]){
                ans = 'a'+ i ;
            }
        }
        return ans ;
    }
};
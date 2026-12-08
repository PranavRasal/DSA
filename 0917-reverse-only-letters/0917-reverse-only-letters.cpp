class Solution {
public:
    string reverseOnlyLetters(string s) {
        string ans = s ;
        int count = 0 ;
        for(int i = s.size() -1 ; i >= 0 ; i--){
            if(isalpha(s[i])){
                if(!isalpha(ans[count])){
                    while(count < s.size() && !isalpha(ans[count])) {
                    count++;
                }
                }
                ans[count++] = s[i] ;
            }
        }
        return ans ;
    }
};
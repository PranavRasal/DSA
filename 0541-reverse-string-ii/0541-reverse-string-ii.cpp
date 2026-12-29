class Solution {
public:
    string reverseStr(string s, int k) {
        for(int i = 0 ; i < s.size() ; i++){
            int end = i + k - 1 ;
            int st = i ;
            if(end >= s.size()){
                end = s.size() -1 ;
            }
            while(st < end){
                char temp = s[st] ;
                s[st++] = s[end] ;
                s[end--] = temp ;
            }
            i += 2*k -1  ;
        }
        return s ;
    }
};
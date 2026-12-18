class Solution {
public:
    string reverseVowels(string s) {
        set<char> mp ;
        mp.insert('A') ;
        mp.insert('E') ;
        mp.insert('I') ;
        mp.insert('O') ;
        mp.insert('U') ;
        mp.insert('a') ;
        mp.insert('e') ;
        mp.insert('i') ;
        mp.insert('o') ;
        mp.insert('u') ;
        int end = s.size() - 1 ;
        int st = 0 ;
        while(st < end){
            while(st < end && mp.find(s[st]) == mp.end()){
                st++ ;
            }
            while(st < end && mp.find(s[end]) == mp.end()){
                end-- ;
            }

            swap(s[st] , s[end]) ;
            st++ ;
            end-- ;
        }
        return s ;
    }
};
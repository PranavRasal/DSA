class Solution {
public:
    int arrangeCoins(int n) {
        int level = 1 ;
        
        while(n >= 0){
            
            n -= level ;
            level++ ;
            
        }
        return level - 2 ;
    }
};
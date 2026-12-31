class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int place = 1 ;
        int chance = 1 ;
        for(int i = 1 ; i < nums.size() ; i++){
            if(nums[i] == nums[place-1] && chance > 0){
                chance-- ;
                swap(nums[i] , nums[place++]) ;
            }else if(nums[i] != nums[place-1] ){
                chance = 1 ;
                swap(nums[i] , nums[place++]) ;
            }
            
        }
        return place ;
    }
};
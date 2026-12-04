class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int pivot = 0 ;
        for(int i = 1 ; i < nums.size() ; i++){
            if(nums[i] < nums[i-1]){
                pivot = i ;
            }
        }
        int st = pivot ;
        int end = nums.size() - 1 ;
        while(st <= end){
            int mid = st + (end - st) / 2 ;
            if(nums[mid] == target){
                return true ;
            }
            if(nums[mid] > target){
                end = mid -1 ;
            }else{
                st = mid + 1 ;
            }
        }
        st = 0 ;
        
        end = pivot - 1 ;
        while(st <= end){
            int mid = st + (end - st) / 2 ;
            if(nums[mid] == target){
                return true ;
            }
            if(nums[mid] > target){
                end = mid -1 ;
            }else{
                st = mid + 1 ;
            }
        }
        return false ;
    }
};
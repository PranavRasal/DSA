class Solution {
public:
    vector<int> findDiagonalOrder(vector<vector<int>>& nums) {
        unordered_map<int , vector<int>> mp ;
        for(int i = nums.size() - 1 ; i >= 0 ; i--){
            for(int j = 0 ; j < nums[i].size() ; j++){
                mp[i+j].push_back(nums[i][j]) ;
            }
        }
        int st = 0 ;
        vector<int> ans ;
        while(mp.find(st) != mp.end()){
            for(auto m : mp[st++]){
                ans.push_back(m) ;
            }
        }
        return ans ;
    }
};
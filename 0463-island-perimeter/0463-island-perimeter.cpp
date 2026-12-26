class Solution {
public:
    vector<vector<int>> vis ;
    int solve(vector<vector<int>>& grid , int i , int j ){
        int n = grid.size() ;
        int m = grid[0].size() ;
        if(i < 0 || i >= n || j < 0 || j >= m || grid[i][j] == 0){
            return 1 ;
        }
        if(vis[i][j] != -1){
            return 0 ;
        }
        vis[i][j] = 0 ;
        int up = solve(grid , i - 1 , j) ;
        int down = solve(grid , i + 1 , j);
        int right = solve(grid , i , j + 1);
        int left = solve(grid , i , j - 1);

        return up + down + right + left ;
    }
    int islandPerimeter(vector<vector<int>>& grid) {
        int n = grid.size() ;
        int m = grid[0].size() ;
        vis.assign(n , vector<int>(m , -1)) ;
        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < m ; j++){
                if(grid[i][j] == 1){
                    return solve(grid , i , j) ;
                }
            }
        }
        return 0 ;
    }
};
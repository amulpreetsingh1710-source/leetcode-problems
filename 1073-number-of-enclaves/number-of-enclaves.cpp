class Solution {
public:
    void dfs(int r, int c, vector<vector<bool>> &vis, vector<vector<int>> &grid){
        if(r < 0 || c< 0 || r >= grid.size() || c >= grid[0].size() || grid[r][c] != 1 || vis[r][c] == true){
            return;
        }

        vis[r][c] = true;
        dfs(r, c+1, vis, grid);
        dfs(r, c-1, vis, grid);
        dfs(r+1, c, vis, grid);
        dfs(r-1, c, vis, grid);
    }

    int numEnclaves(vector<vector<int>>  &grid) {
        int r = grid.size();
        int c = grid[0].size();
        vector<vector<bool>> vis(r, vector<bool> (c, false));

        for(int i = 0; i< r; i++){
            if(i == 0 || i == r-1){
                for(int j = 0; j < c; j++){
                    if(grid[i][j] == 1 && !vis[i][j]){
                        dfs(i, j, vis, grid);
                    }
                }
            }
            else{
                if(grid[i][0] == 1 && !vis[i][0]){
                   dfs(i, 0, vis, grid); 
                }
                if(grid[i][c-1] == 1 && !vis[i][c-1]){
                   dfs(i, c-1, vis, grid); 
                }
            }
            
        }

        int count = 0;
        for(int i = 1; i < r-1; i++){
            for(int j = 1; j < c-1; j++){
                if(grid[i][j] == 1 && !vis[i][j]){
                    count++;
                }
            }
        }
        return count;
        
    }
};
class Solution {
public:
    void dfs(int r, int c, vector<vector<int>> &grid){
        if(r < 0 || c< 0 || r >= grid.size() || c >= grid[0].size() || grid[r][c] == 0){
            return;
        }

        grid[r][c] = 0;
        dfs(r, c+1, grid);
        dfs(r, c-1, grid);
        dfs(r+1, c, grid);
        dfs(r-1, c, grid);
    }

    int numEnclaves(vector<vector<int>>  &grid) {
        int r = grid.size();
        int c = grid[0].size();

        for(int i = 0; i< r; i++){
            if(i == 0 || i == r-1){
                for(int j = 0; j < c; j++){
                    if(grid[i][j] == 1){
                        dfs(i, j, grid);
                    }
                }
            }
            else{
                if(grid[i][0] == 1){
                   dfs(i, 0, grid); 
                }
                if(grid[i][c-1] == 1){
                   dfs(i, c-1, grid); 
                }
            }
            
        }

        int count = 0;
        for(int i = 1; i < r-1; i++){
            for(int j = 1; j < c-1; j++){
                if(grid[i][j] == 1){
                    count++;
                }
            }
        }
        return count;
        
    }
};
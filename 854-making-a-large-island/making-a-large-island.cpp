class Solution {
public:
    int dfs(int r, int c, vector<vector<int>>& grid, int id) {
        if (r < 0 || c < 0 || r >= grid.size() || c >= grid.size() || grid[r][c] != 1) {
            return 0;
        }

        // Overwrite 1 with unique island ID (acts as visited marker)
        grid[r][c] = id;

        return 1 + dfs(r + 1, c, grid, id)
                 + dfs(r - 1, c, grid, id)
                 + dfs(r, c + 1, grid, id)
                 + dfs(r, c - 1, grid, id);
    }

    int largestIsland(vector<vector<int>>& grid) {
        int n = grid.size();
        unordered_map<int, int> area; // island_id -> size
        int id = 2;
        int maxSize = 0;

        // Step 1: Label every existing island and record its area
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1) {
                    area[id] = dfs(i, j, grid, id);
                    maxSize = max(maxSize, area[id]); // Handles all-1s grid automatically
                    id++;
                }
            }
        }

        // Step 2: Check every 0 and sum unique adjacent island areas
        int dirs[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 0) {
                    unordered_set<int> neighbors;
                    for (auto& d : dirs) {
                        int nr = i + d[0], nc = j + d[1];
                        if (nr >= 0 && nc >= 0 && nr < n && nc < n && grid[nr][nc] > 1) {
                            neighbors.insert(grid[nr][nc]);
                        }
                    }

                    int combined = 1; // Count the flipped 0 itself
                    for (int neighborId : neighbors) {
                        combined += area[neighborId];
                    }
                    maxSize = max(maxSize, combined);
                }
            }
        }

        return maxSize;
    }
};
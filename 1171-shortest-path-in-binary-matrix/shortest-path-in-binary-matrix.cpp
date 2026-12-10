class Solution {
public:

    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        if(grid[0][0] == 1 || grid[n-1][m-1] == 1) return -1;
        vector<vector<bool>> vis(n, vector<bool>(m, false));
        
        queue<pair<pair<int, int>, int>> q;
        q.push({{0,0}, 1});
        vis[0][0] = true;

       while(!q.empty()){
        auto u = q.front();
        q.pop();


        int i = u.first.first;
        int j = u.first.second;
        int dist = u.second;
        if(i == n-1 && j == m-1) return dist;

        int delr[] = {-1,-1,-1,0,0,1,1,1};
        int delc[] = {-1,0,1,-1,1,-1,0,1};

        for(int ptr = 0; ptr< 8; ptr++){
            int r = i + delr[ptr];
            int c = j + delc[ptr];

            if(r >= 0 && r< n && c< m && c>=0){
                if(grid[r][c] == 0 && vis[r][c] == false){
                    vis[r][c] = true;
                    q.push({{r, c}, dist+1});
                }
            }
        }
       }
       return -1;
    }
};
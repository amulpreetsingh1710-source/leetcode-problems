class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int n = mat.size();
        int m = mat[0].size();

        vector<vector<bool>> vis(n, vector<bool>(m, false));
        vector<vector<int>> ans(n, vector<int>(m, 0));

        queue<pair<pair<int, int>, int>> q;

        for(int i = 0; i< mat.size(); i++){
            for(int j = 0; j< mat[0].size(); j++){
                if(mat[i][j] == 0){
                    q.push({{i, j}, 0});           // {cordinates, stepsize}
                    vis[i][j] = true;
                }
            }
        }
        
        //BFS traversal
        while(q.size() != 0){
            int r = q.front().first.first;
            int c = q.front().first.second;
            int dist = q.front().second;

            q.pop();
            ans[r][c] = dist;                  // ans distance

            int delr[] = {-1, 0, 1, 0};        // delta row
            int delc[] = {0, -1, 0, 1};         // delta col

            for(int i = 0; i< 4; i++){             // check neighbours
                int newr = r + delr[i];
                int newc = c + delc[i];

                if(newr < n && newc < m && newr>= 0 && newc >= 0 && vis[newr][newc] == false){
                    q.push({{newr, newc}, dist +1});
                    vis[newr][newc] = true;
                }

            }
        }

        return ans;
    }
};
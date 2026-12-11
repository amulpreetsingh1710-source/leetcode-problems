class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        

        int n = heights.size();
        int m = heights[0].size();
        vector<vector<int>> effort(n, vector<int> (m, INT_MAX));

        priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, greater<pair<int, pair<int, int>>>> q;

        q.push({0, {0,0}});
        effort[0][0] = 0;
        

        int delr[] = {-1,0,1,0};
        int delc[] = {0,-1,0,1};
       

        int mineff = INT_MAX;
        while(!q.empty()){
            int i = q.top().second.first;
            int j = q.top().second.second;
            int maxEffort = q.top().first;

            q.pop();

            if (maxEffort > effort[i][j]) continue;

            if(i == n-1 && j == m-1){
                return maxEffort;
            }

            for(int ptr = 0; ptr< 4; ptr++){
                int r = i + delr[ptr];
                int c = j + delc[ptr];

                if(r>= 0 && r < n && c>= 0 && c< m){
                    int eff = abs(heights[r][c] - heights[i][j]);
                    int newEffort = max(maxEffort, eff); // 2. Do not overwrite maxEffort

                    if (effort[r][c] > newEffort) {
                        effort[r][c] = newEffort;
                        q.push({newEffort, {r, c}});
                    }
                }
            }
        }
        return 0;
    }
};
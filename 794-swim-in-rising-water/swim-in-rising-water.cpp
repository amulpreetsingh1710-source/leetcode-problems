class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        
        int n = grid.size();
        int m = grid[0].size();
        using t = pair<int,pair<int,int>>;
        priority_queue<t, vector<t> , greater<t>> pq;

        vector<vector<bool>> vis(n, vector<bool> (m, false));

        int delr[] = {-1,0,1,0};
        int delc[] = {0,-1,0,1};

        pq.push({grid[0][0], {0,0}}); // max, r,c
        vis[0][0] = true;


        while(!pq.empty()){
            int maxTime = pq.top().first;
            int i = pq.top().second.first;
            int j = pq.top().second.second;
            
            pq.pop();

            if(i == n-1 && j == m-1){
                return maxTime;
            }
            for(int pt = 0; pt< 4; pt++){
                int newr = i + delr[pt];
                int newc = j + delc[pt];

                if(newr >= 0 && newr < n && newc >= 0 && newc < m){
                    if(!vis[newr][newc]){
                        vis[newr][newc] = true;
                        int newMaxTime = max(grid[newr][newc], maxTime);
                        pq.push({newMaxTime, {newr, newc}});
                    }
                }
            }
        }
        return -1;
    }
};
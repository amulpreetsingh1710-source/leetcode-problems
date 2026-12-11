class Solution {
public:

    int countPaths(int n, vector<vector<int>>& roads) {
        const int MOD = 1e9 + 7;
        vector<pair<int,int>> adj[n];

        for(int i = 0; i< roads.size(); i++){
            adj[roads[i][0]].push_back({roads[i][1], roads[i][2]});
            adj[roads[i][1]].push_back({roads[i][0], roads[i][2]});
        }


        // Use long long because cumulative path time can exceed INT_MAX
        vector<long long> dist(n, LLONG_MAX);
        vector<long long> ways(n, 0);

        using t = pair<long long, int>; // {cost, node}
        priority_queue<t, vector<t>, greater<t>> q;


        q.push({0, 0});
        dist[0] = 0;
        ways[0] = 1;

        while(!q.empty()){
            long long cost = q.top().first;
            int src = q.top().second;

            q.pop();

            for(auto it: adj[src]){
                int v = it.first;
                long long wt = it.second;

                // Crucial: skip stale entries so ways[v] isn't double-counted
                if (cost > dist[src]) continue;

                if(dist[v] > cost + wt){
                    dist[v] = cost + wt;
                    ways[v] = ways[src]; // Inherit path count from the new best predecessor
                    q.push({dist[v], v});
                }
                else if (dist[v] == cost + wt) {
                    ways[v] = (ways[v] + ways[src]) % MOD; // Add tied shortest paths
                }
            }
        }

        return (int)(ways[n - 1] % MOD);
        
    }
};
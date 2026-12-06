class Solution {
public:
    void dfs(int u, vector<bool> &vis, vector<vector<int>> &adj){
        vis[u] = true;

        for(int neigh: adj[u]){
            if(!vis[neigh]){
                dfs(neigh, vis, adj);
            }
        }


    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int prov = 0;

        int r = isConnected.size();
        int c = isConnected[0].size();

        vector<vector<int>> adj(r);

        for(int i = 0; i< r; i++){
            for(int j = i+1; j < c; j++){
                if(isConnected[i][j] == 1 && i != j){
                    adj[i].push_back(j);
                    adj[j].push_back(i);
                }
            }
        }

        int V  = adj.size();
        vector<bool> vis(V, false);

        for(int i = 0; i< V; i++){
            if(!vis[i]){
                dfs(i , vis, adj);
                prov++;
            }
        }

        return prov;
    }
};
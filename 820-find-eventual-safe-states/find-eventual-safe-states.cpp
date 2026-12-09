class Solution {
public:
    bool dfsCycle(int u, vector<bool> &vis, vector<bool> &recPath, vector<vector<int>>& graph, vector<int> &ans){
        vis[u] = true;
        recPath[u] = true;

        for(int neigh: graph[u]){
            if(!vis[neigh]){
                if(dfsCycle(neigh, vis, recPath, graph, ans)){
                    return true;
                }
            }
            else if(recPath[neigh]){
                return true;
            }
        }

        ans[u] = 1;
        recPath[u] = false;
        return false;
    }
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<bool> vis(n, false);
        vector<bool> recPath(n, false);
        vector<int> ans(n,0);

        for(int i = 0; i< n; i++){
            if(!vis[i]){
                if(dfsCycle(i,vis, recPath, graph, ans)){
                    continue;
                }
            }
            
        }

        vector<int> safe;

        for(int i = 0; i < n; i++){
            if(ans[i] == 1){
                safe.push_back(i);
            }
        }

        return safe;
    }
};
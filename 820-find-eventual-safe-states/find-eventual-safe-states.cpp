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

        ans.push_back(u);
        recPath[u] = false;
        return false;
    }
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<bool> vis(n, false);
        vector<bool> recPath(n, false);
        vector<int> ans;

        for(int i = 0; i< n; i++){
            if(!vis[i]){
                if(dfsCycle(i,vis, recPath, graph, ans)){
                    continue;
                }
            }
            
        }

        sort(ans.begin(), ans.end());

        return ans;
    }
};
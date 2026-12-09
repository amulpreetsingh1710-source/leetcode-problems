class Solution {
public:
    bool dfs(int src, vector<bool> &vis, vector<bool> &recPath, stack<int> &s,vector<vector<int>>& edges){
        vis[src] = true;
        recPath[src] = true;

        for(int i = 0; i< edges.size(); i++){
            int u = edges[i][1];
            int v = edges[i][0];

            if(u == src){
                if(!vis[v]){
                    if(dfs(v, vis, recPath, s, edges)){
                        return true;
                    }
                }
                else if(recPath[v]){
                    return true;
                }
            }
        }

        s.push(src);
        recPath[src] = false;
        return false;
    }
    vector<int> findOrder(int n, vector<vector<int>>& edges) {

        vector<int> ans;

        vector<bool> vis(n, false);
        vector<bool> recPath(n, false);
        stack<int> s;

        for(int i = 0; i< n; i++){
            if(!vis[i]){
                if(dfs(i, vis,recPath, s, edges)){
                    return ans;
                }
            }
        }

        while(!s.empty()){
            ans.push_back(s.top());
            s.pop();
        }

        return ans;
        
    }
};
class Solution {
public:

    bool dfsCycle(int curr, int col, vector<int> &color, vector<vector<int>>& graph){

        
        color[curr] = col;
        for(int neigh: graph[curr]){
            if(color[neigh] == -1){
                if(dfsCycle(neigh,!col, color, graph) == false){
                    return false;
                }
            }
            else if(color[neigh] == col){
                return false;
            }
        }

        return true;
    }

    bool isBipartite(vector<vector<int>>& graph) {
        
        int n = graph.size();
        vector<int> color(n, -1);

        for(int i = 0; i< graph.size(); i++){
            if(color[i] == -1){
                if(dfsCycle(i,0, color, graph) == false){
                   return false;
                }

            }
            
        }

        return true;
    }
};
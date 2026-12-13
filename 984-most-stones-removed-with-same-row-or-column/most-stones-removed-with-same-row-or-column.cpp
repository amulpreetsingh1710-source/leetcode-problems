class Solution {
public:

    class DisjointSetUnion{
    public:
        
        void unionByRank(int a, int b,vector<int> &par,vector<int> &rank){
            int parA = find(a,par);
            int parB = find(b,par);

            if(parA == parB){
                return;
            }

            if(rank[parA] == rank[parB]){
                par[parB] = parA;
                rank[parA] += 1; 
            }
            else if(rank[parA] > rank[parB]){
                par[parB] = parA;
                rank[parA] = rank[parA] +1;
            }
            else{
                par[parA] = parB;
                rank[parB] = rank[parB] + 1;
            }
        }
        int find(int x,vector<int> &par){
            if(par[x] == x){
                return x;
            }

            return  par[x] = find(par[x],par); // path compression
        }
};
    int removeStones(vector<vector<int>>& stones) {
        DisjointSetUnion ds;

        int n = stones.size();

        vector<int> par(n);
        vector<int> rank(n);

        for(int i = 0 ; i< n; i++){
            par[i] = i;
            rank[i] = 0;
        }

        for(int i = 0; i< n-1; i++){
            for(int j = i+1; j< n; j++){
                if(stones[i][0] == stones[j][0] || stones[i][1] == stones[j][1]){
                    ds.unionByRank(i,j,par,rank);
                }
            }
        }

        int toRemove = 0;
        for(int i = 0; i< rank.size(); i++){

            if(rank[i] == 0){
                continue;
            }

            toRemove += rank[i];
        }
        
        return toRemove;


    }
};
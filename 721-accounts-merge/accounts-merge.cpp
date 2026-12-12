class Solution {
public:
    class DisjointSetUnion{
    public:
        int n;
        vector<int> par, rank;

        DisjointSetUnion(int n){
            this->n = n;

            for(int i = 0; i< n; i++){
                par.push_back(i);
                rank.push_back(0);
            }
        }
        void unionByRank(int a, int b){

            int parA = find(a);
            int parB = find(b);

            if(parA == parB){
                return;
            }

            if(rank[parA] == rank[parB]){
                par[parB] = parA;
                rank[parA] += 1; 
            }
            else if(rank[parA] > rank[parB]){
                par[parB] = parA;
            }
            else{
                par[parA] = parB;
            }
        }

        int find(int x){
            if(par[x] == x){
                return x;
            }         
            return  par[x] = find(par[x]); // path compression
        }

    };
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        int n = accounts.size();
        vector<vector<string>> emails(n);
        unordered_map<string, int> mailToNode;

        DisjointSetUnion d(n);


        for(int i = 0; i< n; i++){
            for(int j = 1; j < accounts[i].size(); j++){
                string mail = accounts[i][j];

                if(mailToNode.find(mail) == mailToNode.end()){
                    mailToNode[mail] = i;
                }
                else{
                    d.unionByRank(i, mailToNode[mail]);
                }

            }
        }

        vector<string> mergeMail[n];
        for(auto it: mailToNode){
            string mail = it.first;
            int node = d.find(it.second);
            mergeMail[node].push_back(mail);
        }

        vector<vector<string>> ans;
        for(int i = 0; i< n; i++){
            if(mergeMail[i].size() == 0){
                continue;
            }
            sort(mergeMail[i].begin(), mergeMail[i].end());
            vector<string> temp;
            temp.push_back(accounts[i][0]);
            for(auto it : mergeMail[i]){
                temp.push_back(it);
            }
            ans.push_back(temp);
        }

        return ans;
    }

};
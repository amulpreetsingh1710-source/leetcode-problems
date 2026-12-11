class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<pair<int,int>> adj[n+1];

        vector<int> time(n+1,1e9);

        for(int i = 0; i < times.size(); i++){
            adj[times[i][0]].push_back({times[i][1],times[i][2]});
        }

        using t = pair<int,int>;
        priority_queue<t, vector<t>, greater<t>> pq;
        
        
        time[k] = 0;
        pq.push({0,k});

        while(!pq.empty()){
            int u = pq.top().second;
            int ut = pq.top().first;

            pq.pop();

            for(auto it: adj[u]){
                int v = it.first;
                int vt = it.second;

                if(time[v] > ut + vt){
                    time[v] = ut + vt;
                    pq.push({time[v], v});
                }
            }
        }

        int max = INT_MIN;
        for(int i = 1; i< n+1; i++){
            if(time[i] > max){
                max = time[i];
            }
        }

        return max == 1e9 ? -1: max;
    }
};
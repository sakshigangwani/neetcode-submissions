class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<pair<int,int>>> adj(n+1);
        for(auto edge : times){
            int u = edge[0];
            int v = edge[1];
            int w = edge[2];
            adj[u].push_back({v,w});
        }
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
        pq.push({0, k});
        vector<int> dist(n+1, INT_MAX);
        dist[k] = 0;

        while(!pq.empty()){
            int distance = pq.top().first;
            int node = pq.top().second;
            pq.pop();

            if (distance > dist[node]) continue;

            for(auto it : adj[node]){
                int v = it.first;
                int w = it.second;
                if(dist[v] > distance + w){
                    dist[v] = distance + w;
                    pq.push({distance + w, v});
                }
            }
        }

        int maxi = INT_MIN;

        for(int i = 1; i <= n; i++){
            if(dist[i] == INT_MAX){
                return -1;
            }else{
                maxi = max(maxi, dist[i]);
            }
        }

        return maxi;
    }
};

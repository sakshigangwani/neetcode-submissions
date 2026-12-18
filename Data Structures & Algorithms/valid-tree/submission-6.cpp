class Solution {
public:
    void dfs(int node, vector<int>& visited, vector<vector<int>>& adj)
    {
        visited[node] = 1;
        for(auto it : adj[node]){
            if(!visited[it]){
                dfs(it, visited, adj);
            }
        }
    }
    bool validTree(int n, vector<vector<int>>& edges) {
        if(edges.size() != n - 1){
            return false;
        }
        vector<int> visited(n, 0);
        vector<vector<int>> adj(n);
        for(auto edge : edges){
            int u = edge[0];
            int v = edge[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        dfs(0, visited, adj);
        for(int i = 0; i < n; i++){
            if(visited[i] == 0){
                return false;
            }
        }

        return true;
    }
};

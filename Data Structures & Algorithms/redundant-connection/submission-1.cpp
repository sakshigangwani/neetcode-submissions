class Solution {
public:
    class Disjoint {
        public:
            vector<int> size, parent;
        
        Disjoint(int n){
            size.resize(n + 1, 1);
            parent.resize(n + 1);
            for(int i = 0; i < n; i++){
                parent[i] = i;
            }
        }

        int findPar(int u){
            if(u == parent[u]){
                return u;
            }

            return parent[u] = findPar(parent[u]);
        }

        void unionBySize(int u, int v){
            int pu = findPar(u);
            int pv = findPar(v);
            if(pu == pv) return;
            if(size[pu] < size[pv]){
                parent[pu] = pv;
                size[pv] += size[pu];
            }else if(size[pv] < size[pu]){
                parent[pv] = pu;
                size[pu] += size[pv];
            }else{
                parent[pv] = pu;
                size[pu] += size[pv];
            }
        }
    };
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        Disjoint ds(n+1);

        for(auto edge : edges){
            int u = edge[0];
            int v = edge[1];
            if(ds.findPar(u) == ds.findPar(v)){
                return {u, v};
            }

            ds.unionBySize(u, v);
        }

        return {-1, -1};
    }
};

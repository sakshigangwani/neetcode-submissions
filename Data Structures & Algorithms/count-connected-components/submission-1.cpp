class Solution {
public:
    class Disjoint {
        public:
            vector<int> size, parent;

            Disjoint(int n){
                size.resize(n, 1);
                parent.resize(n);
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
    int countComponents(int n, vector<vector<int>>& edges) {
        Disjoint ds(n);
        for(auto edge : edges){
            int u = edge[0];
            int v = edge[1];
            ds.unionBySize(u, v);
        }

        int cnt = 0;

        for(int i = 0; i < n; i++){
            if(ds.findPar(i) == i){
                cnt++;
            }
        }

        return cnt;
    }
};

class Solution {
public:
    void dfs(int row, int col, vector<vector<int>>& heights, vector<vector<int>>& visited)
    {
        visited[row][col] = 1;
        int drow[] = {-1, 0, 1, 0};
        int dcol[] = {0, 1, 0, -1};

        int n = heights.size();
        int m = heights[0].size();

        for(int i = 0; i < 4; i++){
            int nrow = row + drow[i];
            int ncol = col + dcol[i];
            if(nrow >= 0 && nrow < n && ncol >= 0 && ncol < m && heights[nrow][ncol] >= heights[row][col] && !visited[nrow][ncol]){
                dfs(nrow, ncol, heights, visited);
            }
        }
    }
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int n = heights.size();
        int m = heights[0].size();
        vector<vector<int>> pacificVisited(n, vector<int>(m, 0));
        vector<vector<int>> atlanticVisited(n, vector<int>(m, 0));

        for(int j = 0; j < m; j++){
            dfs(0, j, heights, pacificVisited);
            dfs(n-1, j, heights, atlanticVisited);
        }

        for(int i = 0; i < n; i++){
            dfs(i, 0, heights, pacificVisited);
            dfs(i, m-1, heights, atlanticVisited);
        }

        vector<vector<int>> ans;
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(pacificVisited[i][j] == 1 && atlanticVisited[i][j] == 1){
                    ans.push_back({i,j});
                }
            }
        }

        return ans;
    }
};

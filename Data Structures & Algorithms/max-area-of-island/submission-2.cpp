class Solution {
public:
    int area = 0;
    int bfs(int row, int col, vector<vector<int>>& visited, vector<vector<int>> &grid)
    {
        visited[row][col] = 1;
        int count = 1;
        queue<pair<int,int>> q;
        q.push({row, col});

        int drow[] = {-1, 0, 1, 0};
        int dcol[] = {0, 1, 0, -1};

        int n = grid.size();
        int m = grid[0].size();

        while(!q.empty()){
            int row = q.front().first;
            int col = q.front().second;
            q.pop();

            for(int i = 0; i < 4; i++){
                int nrow = row + drow[i];
                int ncol = col + dcol[i];
                if(nrow >= 0 && nrow < n && ncol >= 0 && ncol < m && !visited[nrow][ncol] && grid[nrow][ncol] == 1){
                    q.push({nrow, ncol});
                    visited[nrow][ncol] = 1;
                    count++;
                }
            }
        }

        return count;
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> visited(n, vector<int>(m, 0));
        int area = 0;
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(!visited[i][j] && grid[i][j] == 1){
                    area = max(area, bfs(i,j,visited,grid));
                }
            }
        }
        return area;
    }
};

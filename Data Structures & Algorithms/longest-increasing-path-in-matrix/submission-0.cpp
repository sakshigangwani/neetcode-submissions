class Solution {
public:
    int dfs(int row, int col, vector<vector<int>>& matrix, vector<vector<int>>& dp)
    {
        if(dp[row][col] != -1){
            return dp[row][col];
        }

        int drow[] = {-1, 0, 1, 0};
        int dcol[] = {0, 1, 0, -1};

        int n = matrix.size();
        int m = matrix[0].size();

        int maxi = 1;

        for(int i = 0; i < 4; i++){
            int nrow = row + drow[i];
            int ncol = col + dcol[i];
            if(nrow >= 0 && nrow < n && ncol >= 0 && ncol < m && matrix[nrow][ncol] > matrix[row][col]){
                int len = 1 + dfs(nrow, ncol, matrix, dp);
                maxi = max(maxi, len);
            }
        }

        return dp[row][col] = maxi;
    }
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
        vector<vector<int>> dp(n, vector<int>(m, -1));
        int ans = 0;

        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                dfs(i,j,matrix,dp);
            }
        }

        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                ans = max(ans, dp[i][j]);
            }
        }

        return ans;
    }
};

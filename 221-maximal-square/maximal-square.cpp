
class Solution {
    int dfs(vector<vector<char>>& matrix,
            vector<vector<int>>& dp, int i, int j) {

        int m = matrix.size();
        int n = matrix[0].size();

        if(i >= m || j >= n) return 0;

        if(matrix[i][j] == '0') return 0;

        if(dp[i][j] != -1) return dp[i][j];

        if(i == 0 || j == 0) {
            return dp[i][j] = 1;
        }

        int a = 1+dfs(matrix, dp, i-1, j);
        int b = 1+dfs(matrix, dp, i, j-1);
        int c = 1+dfs(matrix, dp, i-1, j-1);

        return dp[i][j] = min({a, b, c});
    }

public:
    int maximalSquare(vector<vector<char>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();

        vector<vector<int>> dp(m, vector<int>(n, -1));

        int ms = 0;

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                ms = max(ms, dfs(matrix, dp, i, j));
            }
        }

        return ms * ms;
    }
};

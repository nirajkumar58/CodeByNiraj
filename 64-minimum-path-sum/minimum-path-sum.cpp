class Solution {
    int fnc(int i, int j, vector<vector<int>> &dp,vector<vector<int>>& grid){
        if(i==0 && j==0) return grid[i][j];
        if(i<0 || j<0){
            return INT_MAX/2;
        }
        if(dp[i][j]!=INT_MAX/2){
            return dp[i][j];
        }
        int up = grid[i][j]+fnc(i-1,j,dp,grid);
        int down =grid[i][j]+fnc(i,j-1,dp,grid);
        // if (up != INT_MAX) up += grid[i][j];
        // if (down != INT_MAX) down += grid[i][j];
        dp[i][j] = min(up,down);
        return dp[i][j];
    }
public:
    int minPathSum(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> dp(m, vector<int>(n,INT_MAX/2));
        return fnc(m-1,n-1,dp,grid);
    }
};
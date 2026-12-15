class Solution {
public:
    int UniquePathsRecMemo(vector<vector<int>>& obstacleGrid, int row, int col, vector<vector<int>>& dp) {
        int m = obstacleGrid.size(), n = obstacleGrid[0].size();

        if(row == m - 1 && col == n - 1 && obstacleGrid[row][col] != 1)
            return 1;

        if(row == m || col == n) return 0;

        if(obstacleGrid[row][col] == 1) return 0;

        if(dp[row][col] != -1) return dp[row][col];

        int right = UniquePathsRecMemo(obstacleGrid, row, col + 1, dp);
        int down = UniquePathsRecMemo(obstacleGrid, row + 1, col, dp);

        return dp[row][col] = right + down;
    }

    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m = obstacleGrid.size(), n = obstacleGrid[0].size();
        vector<vector<int>> dp(m, vector<int>(n, -1));

        return UniquePathsRecMemo(obstacleGrid, 0, 0, dp);
    }
};
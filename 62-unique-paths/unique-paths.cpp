class Solution {
public:
 vector<vector<int>> dp;
    int func(int i,int j){
        if(i==0 && j==0) return 1;
        if(i<0 || j<0) return 0;
        if(dp[i][j] != -1) return dp[i][j];
        int up=func(i-1,j);
        int left= func(i,j-1);
        dp[i][j]=up+left;
        return dp[i][j];
    }
    int uniquePaths(int m, int n) {
        dp.resize(m, vector<int>(n, -1));
        return func(m-1, n-1);
    }
};
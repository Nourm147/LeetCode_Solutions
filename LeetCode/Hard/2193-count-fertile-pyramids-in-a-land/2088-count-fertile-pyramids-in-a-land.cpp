class Solution {
public:
    int solve(int i, int j, int dir, vector<vector<int>>& grid, vector<vector<int>>& dp, int m, int n)
    {
        if(grid[i][j] == 0)
            return -1;
        if ((dir == 1 && i == m - 1) || (dir == -1 && i == 0) || j == 0 || j == n - 1)
            return 0;

        if(dp[i][j] != -2)
            return dp[i][j];

        int ch1 = solve(i + dir, j - 1, dir, grid, dp, m, n);
        int ch2 = solve(i + dir, j, dir, grid, dp, m, n);
        int ch3 = solve(i + dir, j + 1, dir, grid, dp, m, n);

        dp[i][j] = min({ch1, ch2, ch3}) + 1; 
        return dp[i][j];
    }

    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        vector<vector<int>> dp(m, vector<int>(n, -2));

        int ans = 0;
        for(int i = 0; i < m; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(grid[i][j] == 1)
                    ans += solve(i, j, 1, grid, dp, m, n);
            }
        }

        dp.clear();
        dp.resize(m, vector<int>(n, -2));

        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                if (grid[i][j] == 1) {
                    ans += solve(i, j, -1, grid, dp, m, n);
                }
            }
        }
        
        
        return ans;
    }
};
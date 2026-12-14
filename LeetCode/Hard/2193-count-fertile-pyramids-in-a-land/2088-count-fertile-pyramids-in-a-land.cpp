class Solution {
public:

    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        vector<vector<int>> dp(2, vector<int>(n));

        int ans = 0;
        for(int i = m - 1; i >= 0; i--)
        {
            for(int j = n - 1; j >= 0; j--)
            {
                if(grid[i][j] == 0)
                {
                    dp[i & 1][j] = -1;
                }
                else if (i == m - 1 || j == 0 || j == n - 1)
                    dp[i & 1][j] = 0;
                else
                {
                    dp[i & 1][j] = min({dp[(i + 1) & 1][j - 1], dp[(i + 1) & 1][j], dp[(i + 1) & 1][j + 1]}) + 1;
                    ans += dp[i & 1][j];
                }
            }
        }

        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                if(grid[i][j] == 0)
                {
                    dp[i & 1][j] = -1;
                }
                else if (i == 0 || j == 0 || j == n - 1)
                    dp[i & 1][j] = 0;
                else
                {
                    dp[i & 1][j] = min({dp[(i - 1) & 1][j - 1], dp[(i - 1) & 1][j], dp[(i - 1) & 1][j + 1]}) + 1;
                    ans += dp[i & 1][j];
                }
            }
        }
        
        return ans;
    }
};
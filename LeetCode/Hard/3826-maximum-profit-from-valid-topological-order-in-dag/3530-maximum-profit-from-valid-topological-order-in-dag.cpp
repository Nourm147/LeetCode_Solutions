class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> parent(n, 0);
        for(auto& e : edges)
            parent[e[1]] |= 1 << e[0];

        vector<int> dp(1 << n, -1);
        dp[0] = 0;

        for(int i = 0; i < (1 << n); i++)
        {
            if(dp[i] == -1)
                continue;
            
            int rank = __builtin_popcount(i) + 1;
            for(int j = 0; j < n; j++)
            {
                if(((i >> j) & 1) || (i & parent[j]) != parent[j])
                    continue;
                int k = i | (1 << j);
                dp[k] = max(dp[k], dp[i] + rank * score[j]);
            }
        }

        return dp.back();
    }
};
class Solution {
public:
    long long solve(int ind, vector<long long>& pre, vector<long long>& preCost, int k, vector<long long>& dp)
    {
        if(ind >= preCost.size() - 1)
            return 0;

        if(~dp[ind])
            return dp[ind];

        long long ans = LLONG_MAX / 2;
        for(int j = ind; j < preCost.size() - 1; j++)
        {
            ans = min(ans, solve(j + 1, pre, preCost, k, dp)
            + pre[j + 1] * (preCost[j + 1] - preCost[ind]) + k * (preCost[pre.size() - 1] - preCost[ind]));
        }

        return dp[ind] = ans;
    }

    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        vector<long long> pre(nums.size() + 1, 0);
        vector<long long> preCost(nums.size() + 1, 0);
        vector<long long> dp(nums.size() + 1, -1);
        for(int i = 1; i <= nums.size(); i++)
        {
            pre[i] = pre[i - 1] + nums[i - 1];
            preCost[i] = preCost[i - 1] + cost[i - 1];
        }
        return solve(0, pre, preCost, k, dp);
    }
};
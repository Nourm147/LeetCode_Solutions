class Solution {
public:

    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        vector<long long> pre(nums.size() + 1, 0);
        vector<long long> preCost(nums.size() + 1, 0);
        vector<long long> dp(nums.size() + 1);
        for(int i = 1; i <= nums.size(); i++)
        {
            pre[i] = pre[i - 1] + nums[i - 1];
            preCost[i] = preCost[i - 1] + cost[i - 1];
        }
        dp[nums.size()] = 0;
        for(int i = nums.size() - 1; i >= 0; i--)
        {
            long long ans = LLONG_MAX / 2;
            for(int j = i; j < preCost.size() - 1; j++)
            {
                ans = min(ans, dp[j + 1] + pre[j + 1] * (preCost[j + 1] - preCost[i]) + k * (preCost[pre.size() - 1] - preCost[i]));
            }
            dp[i] = ans;
        }
        return dp[0];
    }
};
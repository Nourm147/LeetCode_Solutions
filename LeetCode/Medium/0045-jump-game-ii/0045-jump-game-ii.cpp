class Solution {
public:

    long long getMin(int ind, vector<int>& nums, vector<long long>& dp){
        if(ind >= nums.size())
            return INT_MAX;
        if(ind == nums.size() - 1)
            return 0;
        
        if(~dp[ind])
            return dp[ind];

        long long ans = INT_MAX;
        for(int i = ind + 1; i <= ind + nums[ind]; i++)
        {
            ans = min(getMin(i, nums, dp) + 1, ans);
        }

        return dp[ind] = ans;
    }

    int jump(vector<int>& nums) {
        vector<long long> dp(nums.size(), - 1);
        return getMin(0, nums, dp);
    }
};
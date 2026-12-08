class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        if(nums.size() == 1)
            return 0;
        long long sum1 = 0, sum2 = 0;
        long long mn = INT_MAX;
        int ind = -1;
        for(int i = 0; i < nums.size(); i++)
            sum1 += (1LL) * nums[i];
        for(int i = 0; i < nums.size() - 1; i++)
        {
            sum1 -= nums[i];
            sum2 += nums[i];
            long long tmp = abs((long long)sum2 / (i + 1) - sum1 / (long long)((int)nums.size() - i - 1)); 
            if(tmp < mn)
            {
                mn = tmp;
                ind = i;
            }
        }
        if(mn > (sum2 + nums[nums.size() - 1]) / nums.size())
            ind = nums.size() - 1;

        return ind;
    }
};
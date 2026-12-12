class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        int nonz = 0;
        for(int i = 0; i < n; i++)
        {
            if(nums[i] != 0)
                nonz ++;
        }

        if(nonz < 2)
            return 0;
        
        int mx = 0;
        int ind = -1;
        for(int i = 0; i < n; i++)
        {
            if(mx < abs(nums[i]))
            {
                mx = abs(nums[i]);
                ind = i;
            }
        }
        swap(nums[ind], nums[n - 1]);
        int mx2 = 0;
        for(int i = 0; i < n - 1; i++)
        {
            mx2 = max(mx2, abs(nums[i]));
        }

        return (long long)mx * mx2 * 1e5;
    }
};
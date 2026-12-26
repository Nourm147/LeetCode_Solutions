class Solution {
public:
    struct unit{
        int val;
        int ind;
        int size;
    };

    long long minCost(vector<int>& nums) {
        vector<unit> v;
        int n = nums.size();
        v.push_back({nums[0], 0, 1});
        for(int i = 1; i < n; i++)
        {
            if(nums[i] == v.back().val)
            {
                v.back().size++;
            }
            else
            {
                v.push_back({nums[i], i, 1});
            }
        }

        long long mn = LLONG_MAX / 2;
        for(int i = 0; i < v.size(); i++)
        {
            if(i == 0 && v[0].size == 1)
                continue;
            if(i == v.size() - 1 && v.back().size == 1)
                continue;
            long long cost = (long long)(n - v[i].size) * v[i].val;
            mn = min(mn, cost);
        }

        return mn;
    }
};
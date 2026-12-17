class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> dis(n + 1, INT_MIN / 2);
        for(int i = 1; i < n; i++)
        {
            dis[i] = nums[i] - nums[i - 1];
        }

        vector<int> pre(n + 1, 1), suf(n + 1, 1);
        for(int i = 1; i <= n;i++){
            if(dis[i] == dis[i-1])
                pre[i] = pre[i - 1] + 1;
        }

        for(int i = n - 1; i >= 0; i--){
            if(dis[i] == dis[i+1])
                suf[i] = suf[i+1] + 1;
        }

        int ans = max(*max_element(pre.begin(), pre.end()) + 1, *max_element(suf.begin(), suf.end()) + 1);

        for(int i = 1; i < n - 1; i ++){
            double s = dis[i] + dis[i + 1]; 
            int l = 2 * dis[i - 1] == s ? pre[i - 1] : 0;
            int r = 2 * dis[i + 2] == s ? suf[i + 2] : 0;
            ans = max(ans, l + 2 + r);
        }

        return min(ans + 1, n);

    }
};
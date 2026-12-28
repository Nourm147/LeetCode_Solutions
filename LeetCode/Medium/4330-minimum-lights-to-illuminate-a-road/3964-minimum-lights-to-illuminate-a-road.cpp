class Solution {
public:

    int minLights(vector<int>& lights) {
        vector<pair<int, int>> v;
        vector<pair<int, int>> merge;
        int n = lights.size();
        for(int i = 0; i < n; i++)
        {
            int val = lights[i];
            if(val != 0)
                v.push_back({max(0, i - val), min(n - 1, i + val)});
        }

        if(v.empty())
            return ceil(n / 3.0);

        sort(v.begin(), v.end());
        merge.push_back(v[0]);
        for(int i = 1; i < v.size(); i++)
        {
            if(merge.back().second >= v[i].first)
                merge.back().second = max(v[i].second, merge.back().second);
            else
                merge.push_back(v[i]);
        }

        int ans = 0;
        ans += ceil((merge[0].first) / 3.0);
        for(int i = 0; i < merge.size() - 1; i++)
        {
            ans += ceil((merge[i + 1].first - merge[i].second - 1) / 3.0);
        }
        ans += ceil((n - 1 - merge.back().second) / 3.0);

        return ans;
    }
};
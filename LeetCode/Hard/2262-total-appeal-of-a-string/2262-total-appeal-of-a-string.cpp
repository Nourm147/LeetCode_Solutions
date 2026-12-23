class Solution {
public:
    long long appealSum(string s) {
        long long sum = 0;
        vector<int> fr(26, -1);

        for(int i = 0; i < s.size(); i++)
        {
            char c = s[i];
            sum += (i - fr[c - 'a']) * (s.size() - i);
            fr[c - 'a'] = i;
        }

        return sum;
    }
};
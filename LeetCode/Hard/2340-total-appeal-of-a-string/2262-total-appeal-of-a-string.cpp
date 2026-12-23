class Solution {
public:
    long long appealSum(string s) {
        long long sum = 0;
        map<char, int> mp;

        for(int i = 0; i < s.size(); i++)
        {
            char c = s[i];
            if(mp.find(c) == mp.end())
                sum += (1 + i) * (s.size() - i);
            else
                sum += (i - mp[c]) * (s.size() - i);
            mp[c] = i;
        }

        return sum;
    }
};
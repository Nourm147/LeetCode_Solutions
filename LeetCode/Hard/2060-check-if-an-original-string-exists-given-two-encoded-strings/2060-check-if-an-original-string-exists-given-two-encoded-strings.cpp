class Solution {
public:

    bool digit(char c)
    {
        return !isalpha(c);
    }

    bool solve(int ind1, int ind2, int diff, string& s1, string& s2, set<pair<int, pair<int, int>>>& dp)
    {
        if(ind1 == s1.size() && ind2 == s2.size())
        {
            return diff == 0;
        }

        if(dp.find({ind1, {ind2, diff}}) != dp.end())
            return false;

        dp.insert({ind1, {ind2, diff}});

        if(diff <= 0 && ind1 < s1.size() && digit(s1[ind1]))
        {
            int count = 0;
            for(int i = ind1; i < s1.size() && digit(s1[i]); i++)
            {
                count = 10 * count + s1[i] - '0';
                if(solve(i + 1, ind2, diff + count, s1, s2, dp))
                    return true;
            }
        }

        if(diff >= 0 && ind2 < s2.size() && digit(s2[ind2]))
        {
            int count = 0;
            for(int i = ind2; i < s2.size() && digit(s2[i]); i++)
            {
                count = 10 * count + s2[i] - '0';
                if(solve(ind1, i + 1, diff - count, s1, s2, dp))
                    return true;
            }
        }

        if(diff < 0 && ind1 < s1.size() && !digit(s1[ind1]))
            return solve(ind1 + 1, ind2, diff + 1, s1, s2, dp);

        if(diff > 0 && ind2 < s2.size() && !digit(s2[ind2]))
            return solve(ind1, ind2 + 1, diff - 1, s1, s2, dp);
        
        return diff == 0 &&
            ind1 < s1.size() && 
            ind2 < s2.size() && 
            !digit(s1[ind1]) && 
            s1[ind1] == s2[ind2] && 
            solve(ind1 + 1, ind2 + 1, 0, s1, s2, dp);
    }

    bool possiblyEquals(string s1, string s2) {
        set<pair<int, pair<int, int>>> dp;
        return solve(0, 0, 0, s1, s2, dp);
    }
};
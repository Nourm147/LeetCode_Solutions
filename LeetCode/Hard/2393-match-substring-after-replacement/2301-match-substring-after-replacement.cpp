class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char, unordered_set<char>> mp;
        for(int i = 0; i < mappings.size(); i++)
        {
            mp[mappings[i][0]].insert(mappings[i][1]);
        }
        

        for(int i = 0; i < s.size() - sub.size() + 1; i++)
        {
            bool success = true;
            for(int j = 0; j < sub.size(); j++)
            {
                if(sub[j] != s[i + j] && mp[sub[j]].find(s[i + j]) == mp[sub[j]].end())
                {
                    success = false;
                    break;
                }
            }
            if(success)
                return true;
        }

        return false;
    }
};
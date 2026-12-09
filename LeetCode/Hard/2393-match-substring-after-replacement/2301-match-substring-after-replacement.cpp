class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        map<char, vector<char>> mp;
        for(int i = 0; i < mappings.size(); i++)
        {
            if(mp.find(mappings[i][0]) == mp.end())
                mp.insert({mappings[i][0], {}});
            mp[mappings[i][0]].push_back(mappings[i][1]);
        }

        vector<set<char>> v(sub.size());
        for(int i = 0; i < sub.size(); i++)
        {
            v[i].insert(sub[i]);
            for(char c : mp[sub[i]])
                v[i].insert(c);
        }

        for(int i = 0; i < s.size() - sub.size() + 1; i++)
        {
            bool success = true;
            for(int j = 0; j < sub.size(); j++)
            {
                if(v[j].find(s[i + j]) == v[j].end())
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
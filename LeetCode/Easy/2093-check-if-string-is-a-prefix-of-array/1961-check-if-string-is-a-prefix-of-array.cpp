class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int j = 0;
        for(string word : words)
        {
            for(int k = 0; k < word.size(); k++)
            {
                if(j >= s.size())
                    return false;
                if(word[k] != s[j])
                    return false;
                j++;
            }
            if(j >= s.size())
                return true;
        }

        return false;
    }
};
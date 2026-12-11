class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        if(s.size() > t.size())
            return false;
        if(s.size() == 1)
            return true;
        int i = 0, j = 0;
        vector<int> pre(s.size(), -1), suff(s.size() + 1, -1);
        while(i < s.size() && j < t.size())
        {
            if(s[i] == t[j])
            {
                pre[i] = j;
                i++;
                j++;
            }
            else
            {
                j++;
            }
        }
        if(i == s.size())
            return true;
        i = s.size() - 1;
        j = t.size() - 1;
        while(i >= 0 && j >= 0)
        {
            if(s[i] == t[j])
            {
                suff[i] = j;
                i--;
                j--;
            }
            else
            {
                j--;
            }
        }

        if(s.size() >= 2 && ((pre[s.size() - 2] != -1 && pre[s.size() - 2] != t.size() - 1) || (suff[1] != -1 && suff[1] != 0)))
            return true;

        for(int i = 1; i < s.size() - 1; i++)
        {
            if(pre[i - 1] != -1 && suff[i + 1] != -1)
            {
                if(pre[i - 1] < suff[i + 1] - 1)
                    return true;
            }
        }

        return false;
    }
};
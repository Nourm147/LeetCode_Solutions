class Solution {
public:
    int secondHighest(string s) {
        vector<bool> v(10, false);
        for(int i = 0; i < s.size(); i++)
        {
            int digit = s[i] - '0';
            if(digit >= 0 && digit < 10)
                v[digit] = true;
        }
        bool first = true;
        for(int i = 9; i >= 0; i--)
        {
            if(v[i])
            {
                if(first)
                {
                    first = false;
                    continue;
                }
                return i;
            }
        }

        return -1;
    }
};
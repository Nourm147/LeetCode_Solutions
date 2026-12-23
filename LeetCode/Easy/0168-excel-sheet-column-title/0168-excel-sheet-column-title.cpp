class Solution {
public:
    string convertToTitle(int columnNumber) {
        string result;
        int n = columnNumber;
        while(n > 0)
        {
            n--;
            int cur = n % 26;
            result.push_back('A' + cur % 26);
            n /= 26;
        }
        reverse(result.begin(), result.end());
        return result;
    }
};
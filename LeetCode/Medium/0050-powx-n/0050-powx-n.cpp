class Solution {
public:
    double myPow(double x, int n) {
        long len = abs((long) n);
        if(len == 0)
            return 1;
        
        double result = 1;
        while(len)
        {
            if(len & 1)
                result *= x;
            x *= x;
            len >>= 1;
        }

        return (n < 0) ? 1 / result : result;
    }
};
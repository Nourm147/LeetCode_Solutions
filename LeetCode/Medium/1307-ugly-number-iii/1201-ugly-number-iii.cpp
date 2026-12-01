class Solution {
public:

    long long l1, l2, l3, l4;

    long long rank(long long cand, int a, int b, int c)
    {
        long long rnk = 0;
        rnk += cand / a;
        rnk -= cand / l1;
        rnk += cand / b;
        rnk -= cand / l2;
        rnk += cand / c;
        rnk -= cand / l3;
        rnk += cand / l4;
        return rnk;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long la = a, lb = b, lc = c;
        l1 = lcm(la, lb);
        l2 = lcm(la, lc);
        l3 = lcm(lb, lc);
        l4 = lcm(l1, lc);

        long long l = 0, r = 3e9, ans = -1;
        while(l <= r)
        {
            long long mid = l + (r - l) / 2;
            long long rnk = rank(mid, la, lb, lc);
            if(rnk == n){
                ans = mid;
                break;
            }
            else if(rnk >= n)
                r = mid - 1;
            else
                l = mid + 1;
        }

        ans = max({ans / la * la, ans / lb * lb, ans / lc * lc});
        return ans;
    }
};
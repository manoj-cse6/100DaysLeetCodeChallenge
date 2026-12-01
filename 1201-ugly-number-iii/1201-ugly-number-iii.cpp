class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long l = 1, r = 2e9;
       long long ab = 1LL*a / gcd(a,b) * b;
long long bc = 1LL*b / gcd(b,c) * c;
long long ac = 1LL*a / gcd(a,c) * c;
long long abc = ab / gcd(ab,c) * 1LL*c;
        while (l < r) {
            long long m = l+(r-l) / 2;
            m / a + m / b + m / c - m / ab - m / bc - m / ac + m / abc < n
                ? l = m + 1
                : r = m;
        }
        return l;
    }
};
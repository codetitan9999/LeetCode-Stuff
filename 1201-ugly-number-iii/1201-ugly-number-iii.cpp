class Solution {
public:
    long long f(long long x , long long a , long long b , long long c) {
        long long ab = (a*b)/ __gcd(a,b), ac = (a*c)/ __gcd(a,c), bc = (c*b)/ __gcd(c,b), abc = (a*bc)/__gcd(a, bc);
        long long val = x/a + x/b + x/c - x/ab - x/bc - x/ac + x/abc;
        return val;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        long long low = 1;
        long long high = 2* 1e9;
        while(low <= high) {
            long long mid = low + (high - low) / 2;
            int num = f(mid , a , b , c);
            if(num < n) {
                low = mid + 1;
            } else {
                high = mid-1;
            }
        }
        return low;
    }
};
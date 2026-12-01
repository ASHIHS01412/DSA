class Solution {
public:
    long long gcd(long long a, long long b) {
        return b == 0 ? a : gcd(b, a % b);
    }

    long long lcm(long long a, long long b, long long limit) {
        long long x = a / gcd(a, b);

        if(x > limit / b) {
            return limit + 1;
        }

        return x * b;
    }

    int nthUglyNumber(int n, int a, int b, int c) {

        long long limit = 2000000000LL;

        long long ab = lcm(a, b, limit);
        long long bc = lcm(b, c, limit);
        long long ac = lcm(a, c, limit);

        long long abc = lcm(ab, c, limit);

        long long low = 1, high = limit;

        while(low < high) {

            long long mid = low + (high - low) / 2;

            long long count =
                mid / a + mid / b + mid / c
                - mid / ab - mid / bc - mid / ac
                + mid / abc;

            if(count < n)
                low = mid + 1;
            else
                high = mid;
        }

        return low;
    }
};
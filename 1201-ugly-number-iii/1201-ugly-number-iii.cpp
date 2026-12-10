class Solution {
    long long countUgly(long long mid, long long a, long long b, long long c) {
        long long ab = lcm(a, b);
        long long bc = lcm(b, c);
        long long ac = lcm(a, c);
        long long abc = lcm(ab, c);

        return (mid / a) + (mid / b) + (mid / c) - (mid / ab) - (mid / bc) -
               (mid / ac) + (mid / abc);
    }

public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long low = 1, high = 2e9, ans = 0;

        while (low <= high) {
            long long mid = low + (high - low) / 2;
            if (countUgly(mid, a, b, c) < n) {
                low = mid + 1;
            } else if (countUgly(mid, a, b, c) >= n) {
                ans = mid;
                high = mid - 1;
            }
        }

        return ans;
    }
};
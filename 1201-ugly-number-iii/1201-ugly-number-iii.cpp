class Solution {
public:
    long long lcm(long long i, long long j) {
        long long ab = (i / gcd(i, j)) * j;
        return ab;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long abLCM = lcm(a,b);
        long long bcLCM = lcm(b,c);
        long long acLCM = lcm(a,c);
        long long abcLCM = lcm(abLCM, c);
        long long low = 1, high = 2000000000;
        while(low < high) {
            long long mid = low + (high - low)/2;
            long long count = mid/a + mid/b + mid/c + mid/abcLCM - mid/abLCM - mid/bcLCM - mid/acLCM;
            if(count >= n) {
                high = mid;
            } else {
                low = mid+1;
            }
        }
        return low;
    }
};
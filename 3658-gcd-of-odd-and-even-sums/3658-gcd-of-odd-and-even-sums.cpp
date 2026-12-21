class Solution {
public:
    int gcd(int a , int b) {
        if(a>b) {
            a = a-b;
            if(a == 0 ) return b;
            gcd(a,b);
        } else {
            b = b - a;
            if(b == 0 ) return b;
            gcd(a,b);
        }
        return b;
    }

    int gcdOfOddEvenSums(int n) {
        int odd = n*n;
        int even = n*(n+1);
        int i=1;
        return gcd(odd, even);
    }
};
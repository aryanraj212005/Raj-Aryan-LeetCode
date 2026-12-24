class Solution {
public:
    bool threeFibonacciSum(int n) {
        if(n%2 != 0) return false;
        int tgt = n/2;
        int a=0, b=1;
        while(b<tgt) {
            int c = a+b;
            a=b;
            b=c;
        }
        if(tgt == b) return true;
        return false;
    }
};
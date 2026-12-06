class Solution {
public:
    int numWaterBottles(int n1, int n2) {
        int ans = n1;
        int add = 0;
        while(n1 >= n2) {
            add = n1/n2;
            ans += add; 
            n1 = add + n1 % n2;
        }
        return ans;
    }
};
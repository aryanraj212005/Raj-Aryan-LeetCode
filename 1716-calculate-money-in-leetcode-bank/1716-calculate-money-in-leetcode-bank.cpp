class Solution {
public:
    int totalMoney(int n) {
        int w = n/7;
        int d = n%7;
        int ans = (w*(56+(w-1)*7))/2;
        for(int i=w+1;i<w+1+d;i++){
            ans += i;
        }
        return ans;
    }
};
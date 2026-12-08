class Solution {
public:
    int minimumAverageDifference(vector<int>& arr) {
        int ans = -1;
        long long total = 0;
        for(int i=0;i<arr.size();i++) {
            total += arr[i];
        }
        long long x = 0, y = 0;
        long long mini = LLONG_MAX;
        for(int i = 0; i < arr.size(); i++) {
            x += arr[i];
            y = total - x;

            int comp;
            if(i == arr.size() - 1) {
                comp = abs(x / (i + 1));
            }
            else {
                comp = abs((long long)(x / (i + 1)) - (long long)(y / ((int)arr.size() - i - 1)));
            }

            if(comp < mini) {
                mini = comp;
                ans = i;
            }
        }
        return ans;
    }
};
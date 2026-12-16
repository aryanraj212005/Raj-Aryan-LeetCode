class Solution {
public:
    int sumOfGoodNumbers(vector<int>& arr, int k) {
        int ans = 0;
        int n = arr.size();
        for(int i=0;i<n;i++) {
            if(i-k >= 0 && i+k < n) {
                if(arr[i] > arr[i-k] && arr[i] > arr[i+k]) {
                    ans += arr[i];
                }
            }
            else if (i-k < 0 && i+k < n) {
                if(arr[i] > arr[i+k]) {
                    ans += arr[i]; 
                }
            } else if (i+k >= n && i-k >= 0) {
                if(arr[i] > arr[i-k]) {
                    ans += arr[i];
                }
            } else {
                ans += arr[i];
            }
        }
        return ans;
    }
};
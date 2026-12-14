class Solution {
public:
    int maxWidthOfVerticalArea(vector<vector<int>>& arr) {
        sort(arr.begin(), arr.end());
        int maxi = 0;
        for(int i=1;i<arr.size();i++) {
            maxi = max(maxi, arr[i][0] - arr[i-1][0]);
        }
        return maxi;
    }
};
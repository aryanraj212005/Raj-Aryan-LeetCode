class Solution {
public:
    vector<int> findDegrees(vector<vector<int>>& arr) {
        vector<int> ans;
        int n = arr.size();
        for(int i=0;i<arr.size();i++) {
            int count = 0;
            for(int j=0;j<n;j++) {
                if(arr[i][j] == 1) {
                    count++;
                }
            }
            ans.push_back(count);
        }
        return ans;
    }
};
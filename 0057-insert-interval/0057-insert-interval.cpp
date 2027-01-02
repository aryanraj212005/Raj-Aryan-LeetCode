
class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& arr, vector<int>& n) {
        vector<vector<int>> ans;
        int i = 0;
        while(i < arr.size() && arr[i][1] < n[0]) {
            ans.push_back(arr[i]);
            i++;
        }
        while(i < arr.size() && arr[i][0] <= n[1]) {
            n[0] = min(n[0], arr[i][0]);
            n[1] = max(n[1], arr[i][1]);
            i++;
        }
        ans.push_back(n);
        while(i < arr.size()) {
            ans.push_back(arr[i]);
            i++;
        }

        return ans;
    }
};

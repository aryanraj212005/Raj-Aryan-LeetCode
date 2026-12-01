class Solution {
public:
    int findLucky(vector<int>& arr) {
        unordered_map<int, int> m;
        for(int i=0;i<arr.size();i++) {
            m[arr[i]]++;
        }
        int ans = 0;
        for(auto it : m) {
            if(it.first == it.second) {
                ans = max(it.first, ans);
            }
        }
        if(ans > 0) {
            return ans;
        }
        return -1;
    }
};
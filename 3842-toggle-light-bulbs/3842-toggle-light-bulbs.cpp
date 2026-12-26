class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& arr) {
        vector<bool> on(100, false);
        for(int i=0;i<arr.size();i++) {
            if(on[arr[i]] == true) {
                on[arr[i]] = false;
            } else {
                on[arr[i]] = true;
            }
        }
        vector<int> ans;
        for(int i=0;i<=on.size();i++) {
            if(on[i] == true) {
                ans.push_back(i);
            }
        }
        return ans;
    }
};
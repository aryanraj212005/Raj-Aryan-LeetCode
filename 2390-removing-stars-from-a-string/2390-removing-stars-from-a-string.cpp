class Solution {
public:
    string removeStars(string s) {
        string ans;
        for(int val : s) {
            if(val != '*') {
                ans.push_back(val);
            } else {
                ans.pop_back();
            }
        }
        return ans;
    }
};
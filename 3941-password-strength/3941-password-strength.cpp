class Solution {
public:
    int passwordStrength(string s) {
        unordered_set<char> st;
        for(int i = 0; i < s.length(); i++) {
            st.insert(s[i]);
        }
        int ans = 0;
        for(auto x : st) {
            if(x >= 'a' && x <= 'z') {
                ans += 1;
            } else if(x >= 'A' && x <= 'Z') {
                ans += 2;
            } else if(x >= '0' && x <= '9') {
                ans += 3;
            } else {
                ans += 5;
            }
        }
        return ans;
    }
};
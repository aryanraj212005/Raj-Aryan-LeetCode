class Solution {
public:
    string removeStars(string s) {
        stack <char> st;
        int i=0;
        int n = s.length();
        while(i<n) {
            if(s[i] != '*') {
                st.push(s[i]);
                i++;
            } else {
                st.pop();
                i++;
            }
        }
        string ans;
        while(!st.empty()) {
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};
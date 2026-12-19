class Solution {
public:
    bool isPrefixString(string s, vector<string>& word) {
        string ans = "";
        for(int i=0;i<word.size();i++) {
            ans += word[i];
            if(s == ans) {
                return true;
            }
            if(ans.length() > s.length()) return false;
        }
        return false;
    }
};
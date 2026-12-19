class Solution {
public:
    bool isPrefixString(string s, vector<string>& word) {
        string ans = "";
        for(int i=0;i<word.size();i++) {
            ans += word[i];
            if(s == ans && ans.length() >= s.length()) {
                return true;
            }
        }
        return false;
    }
};
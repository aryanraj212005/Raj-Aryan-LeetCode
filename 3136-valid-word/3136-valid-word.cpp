class Solution {
public:
    bool isValid(string s) {
        bool vowel = false;
        bool conso = false;
        if(s.length() < 3) return false;
        for(int i=0;i<s.length();i++) {
            s[i] = tolower(s[i]);
            if(!(
                (s[i] >= '0' && s[i] <= '9') ||
                (s[i] >= 'a' && s[i] <= 'z')) 
            ) return false;
            if((s[i] == 'a' || s[i] == 'e' || s[i] == 'i' ||
               s[i] == 'o' || s[i] == 'u')) {
                vowel = true;
               } else if(s[i] >= 'a' && s[i] <= 'z'){
                conso = true;
               }
        }
        return vowel && conso;
    }
};
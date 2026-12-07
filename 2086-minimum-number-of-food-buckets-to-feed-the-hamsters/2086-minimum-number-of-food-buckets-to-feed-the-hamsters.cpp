class Solution {
public:
    int minimumBuckets(string s) {
        if(s[0] == 'H' && s[1] == 'H') {
            return -1;
        }
        int count = 0;
        for(int i=0;i<s.length();i++) {
            if(s[i] == 'H') {
                if(i>0 && s[i-1] == 'B') {
                    continue;
                } else if (i<s.length()-1 && s[i+1] == '.') {
                    count++;
                    s[i+1] = 'B';
                } else if (i>0 && s[i-1] == '.') {
                    count++;
                    s[i-1] = 'B';
                } else return -1;
            }
        }
        return count;
    }
};
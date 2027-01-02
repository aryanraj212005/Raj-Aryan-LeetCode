
class Solution {
public:
    int secondHighest(string s) {
        int a = -1, b = -1;

        for(int i = 0; i < s.length(); i++) {
            if(s[i] >= 'a' && s[i] <= 'z') continue;

            if(s[i] >= '0' && s[i] <= '9') {
                int d = s[i] - '0';

                if(d > b) {
                    a = b;
                    b = d;
                }
                else if(d > a && d < b) {
                    a = d;
                }
            }
        }

        return a;
    }
};

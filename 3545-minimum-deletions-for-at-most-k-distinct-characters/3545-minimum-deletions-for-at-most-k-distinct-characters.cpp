
class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);

        for(int i = 0; i < s.length(); i++) {
            freq[s[i] - 'a']++;
        }

        vector<int> temp;
        for(int i = 0; i < 26; i++) {
            if(freq[i] > 0) {
                temp.push_back(freq[i]);
            }
        }

        sort(temp.begin(), temp.end());

        int ans = 0;
        int remove = temp.size() - k;

        for(int i = 0; i < remove; i++) {
            ans += temp[i];
        }

        return ans;
    }
};

class Solution {
public:
    int fourSumCount(vector<int>& a1, vector<int>& a2, vector<int>& a3, vector<int>& a4) {
        int n=a1.size();
        long long ans = 0;
        vector<long long> posi ;
        vector<long long> nega;
        for(int i=0;i<n;i++) {
            for(int j=0;j<n;j++) {
                posi.push_back(a1[i] + a2[j]);
            }
        }
        for(int i=0;i<n;i++) {
            for(int j=0;j<n;j++) {
                nega.push_back(a3[i] + a4[j]);
            }
        }
        // posi = {-1,0,0,1}
        // nega = {-3,0,-2,1}
        unordered_map<long long , int> m;
        for(int i=0;i<posi.size();i++) {
            m[posi[i]]++;
        }
        for(int i=0;i<nega.size();i++) {
            if(m.find(-nega[i]) != m.end()) {
                ans += m[-nega[i]];
            }
        }
        return ans;
    }
};
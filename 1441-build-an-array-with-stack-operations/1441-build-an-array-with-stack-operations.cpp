class Solution {
public:
    vector<string> buildArray(vector<int>& arr, int n) {
        vector<string> ans;
        reverse(arr.begin(), arr.end());
        stack<int> st;
        for(int val : arr) {
            st.push(val);
        }
        
        for(int i=1;i<=n;i++) {
            
            if(st.empty()) {
                break;
            }
            else if(i == st.top()) {
                ans.push_back("Push");
                st.pop();
            } else if (i < st.top()) {
                ans.push_back("Push");
                ans.push_back("Pop");
            }
        }
        return ans;
    }
};
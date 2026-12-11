class Solution {
public:
    bool checkXMatrix(vector<vector<int>>& arr) {
        int n = arr.size();
        for(int i=0;i<n;i++) {
            for(int j=0;j<n;j++) {
                if(i == j || j == n-i-1) {
                    if(arr[i][j] == 0) {
                        return false;
                    }
                } else {
                    if(i != j && j != n-i-1) {
                        if(arr[i][j] != 0) {
                            return false;
                        }
                    }
                }
            }
        }
        return true;
    }
};
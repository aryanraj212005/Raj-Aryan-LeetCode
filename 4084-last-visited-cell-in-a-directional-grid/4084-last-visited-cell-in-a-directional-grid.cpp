class Solution {
public:
    vector<int> lastVisitedCell(vector<vector<char>>& arr) {
        int m = arr.size();
        int n = arr[0].size();
        vector<vector<bool>> chk(m, vector<bool>(n, false));
        int i=0, j=0;
        
        while(i >= 0 && i < m && j >= 0 && j < n && !chk[i][j]) {
            chk[i][j] = true;
            int x=i, y=j;
            if(arr[i][j] == 'R') {
                y++;
            } else if (arr[i][j] == 'L') {
                y--;
            } else if (arr[i][j] == 'U') {
                x--;
            } else if (arr[i][j] == 'D') {
                x++;
            }
            if (x < 0 || x >= m || y < 0 || y >= n) {
                break;
            }
            if (chk[x][y]) {
                break;
            }

            i = x;
            j = y;
        }
        return {i, j};
    }
};
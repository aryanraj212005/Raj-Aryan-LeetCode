
class Solution {
public:
    long long maxProduct(vector<int>& arr) {
        sort(arr.begin(), arr.end());
        int n = arr.size();
        long long a = arr[0];
        long long b = arr[1];
        long long c = arr[n-2];
        long long d = arr[n-1];
        long long x = 100000;

        return max({
            a * b * x,
            c * d * x,
            a * d * (-x)
        });
    }
};

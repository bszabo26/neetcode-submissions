class Solution {
public:
    int climbStairs(int n) {
        int result = 1;
        long long c = 1;
        for (int k = 0; k < n / 2; k++) {
            c = (c * (n - 2*k) * (n - 2*k - 1)) / ((k + 1) * (n - k));

            result += c;
        }
        return result;
    }
    
};

class Solution {
public:
    vector<int> getRow(int rowIndex) {
        int n = rowIndex;
        if (n < 1) return {1};
        vector<int> a(n + 1);
        vector<vector<int>> dp(n + 1, vector<int>(n + 1));
        dp[0][0] = 1;
        for (int i = 1; i <= n; ++i) {
            dp[i][0] = 1;
            for (int j = 1; j <= n; ++j) {
                dp[i][j] = dp[i - 1][j - 1] + dp[i - 1][j];
            }
        }
        for (int j = 0; j <= n; ++j) {
            a[j] = dp[n][j];
        }
        return a;
    }
};
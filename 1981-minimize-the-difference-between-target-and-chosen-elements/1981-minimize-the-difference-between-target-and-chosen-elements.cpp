class Solution {
public:
    int minimizeTheDifference(vector<vector<int>>& mat, int target) {
        int m = mat.size();
        int n = mat[0].size();
        int res = INT_MAX;
        vector<vector<int>> dp(m + 1, vector<int>(target + 1, INT_MAX));
        dp[0][0] = 0;
        for (int i = 1; i <= m; i++) {
            for (int j = 0; j <= target; j++) {
                for (int h = 1; h <= n; h++) {
                    if (dp[i - 1][max(0, j - mat[i - 1][h - 1])] != INT_MAX) dp[i][j] = min(dp[i][j], dp[i - 1][max(0, j - mat[i - 1][h - 1])] + mat[i - 1][h - 1]);
                }
            }
        }
        if (dp[m][target] != INT_MAX) res = min(res, dp[m][target] - target);
        dp.assign(m + 1, vector<int>(target + 1, INT_MIN));
        for (int j = 0; j <= target; j++) dp[0][j] = 0;
        for (int i = 1; i <= m; i++) {
            for (int j = 1; j <= target; j++) {
                for (int h = 1; h <= n; h++) {
                    if (j >= mat[i - 1][h - 1] && dp[i - 1][j - mat[i - 1][h - 1]] != INT_MIN) dp[i][j] = max(dp[i][j], dp[i - 1][j - mat[i - 1][h - 1]] + mat[i - 1][h - 1]);
                }
            }
        }
        if (dp[m][target] != INT_MIN) res = min(res, target - dp[m][target]);
        return res;
    }
};
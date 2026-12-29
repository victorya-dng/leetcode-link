class Solution {
public:
    const int MOD = 1e9 + 7;
    int profitableSchemes(int n, int minProfit, vector<int>& group, vector<int>& profit) {
        int job_num = profit.size();
        int maxProfit = 0;
        for (int i = 0; i < job_num; i++) maxProfit += profit[i];
        vector<vector<vector<int>>> dp(job_num + 1, vector<vector<int>>(n + 1, vector<int>(minProfit + 1)));
        for (int j = 0; j <= n; j++) dp[0][j][0] = 1;
        for (int i = 1; i <= job_num; i++) {
            for (int j = 0; j <= n; j++) {
                for (int k = 0; k <= minProfit; k++) {
                    dp[i][j][k] = dp[i - 1][j][k];
                    if (j >= group[i - 1]) dp[i][j][k] = (dp[i][j][k] + dp[i - 1][j - group[i - 1]][max(0, k - profit[i - 1])]) % MOD;
                }
            }
        }
        return dp[job_num][n][minProfit];
    }
};
class Solution {
public:
    int maxValueOfCoins(vector<vector<int>>& piles, int k) {
        int n = piles.size();
        vector<vector<int>> prefix(n + 1);
        for (int i = 1; i <= n; i++) {
            int cur = 0;
            prefix[i].push_back(cur);
            for (int x : piles[i - 1]) {
                cur += x;
                prefix[i].push_back(cur);
            }
        }
        vector<vector<int>> dp(n + 1, vector<int>(k + 1));
        for (int i = 1; i <= n; i++) {
            for (int j = 0; j <= k; j++) {
                dp[i][j] = dp[i - 1][j];
                for (int h = 1; h <= piles[i - 1].size(); h++) {
                    if (j >= h) dp[i][j] = max(dp[i][j], dp[i - 1][j - h] + prefix[i][h]);
                }
            }
        }
        return dp[n][k];
    }
};
class Solution {
public:
    bool splitArraySameAverage(vector<int>& nums) {
        int n = nums.size();
        int sum = 0;
        for (int i = 0; i < n; i++) sum += nums[i];
        bool possible = false;
        for (int k = 1; k <= n / 2; k++) {
            if ((sum * k) % n == 0) possible = true;
        }
        if (!possible) return false;
        vector<vector<vector<bool>>> dp(n + 1, vector<vector<bool>>(n / 2 + 1, vector<bool>(sum / 2 + 1, false)));
        dp[0][0][0] = true;
        for (int i = 1; i <= n; i++) {
            for (int j = 0; j <= n / 2; j++) {
                for (int k = 0; k <= sum / 2; k++) {
                    dp[i][j][k] = dp[i - 1][j][k];
                    if (j >= 1 && k >= nums[i - 1]) dp[i][j][k] = dp[i][j][k] || dp[i - 1][j - 1][k - nums[i - 1]];
                    if (dp[i][j][k] && j != 0 && k * n == sum * j) return true;
                }
            }
        }
        return false;
    }
};
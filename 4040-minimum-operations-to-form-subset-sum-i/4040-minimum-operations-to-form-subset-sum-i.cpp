class Solution {
public:
    int minOperations(vector<int>& nums, int sum) {
        int n = nums.size();
        vector<vector<int>> dp(n + 1, vector<int>(sum + 1, INT_MAX));
        dp[0][0] = 0;
        for (int i = 1; i <= n; i++) {
            for (int j = 0; j <= sum; j++) {
                dp[i][j] = dp[i - 1][j];
                if (nums[i - 1] <= j && dp[i - 1][j - nums[i - 1]] != INT_MAX) dp[i][j] = min(dp[i][j], dp[i - 1][j - nums[i - 1]]);
                int mul = nums[i - 1];
                int div = nums[i - 1];
                int cnt = 0;
                while (1) {
                    mul *= 2;
                    cnt++;
                    if (mul > j) break;
                    if (dp[i - 1][j - mul] != INT_MAX) dp[i][j] = min(dp[i][j], dp[i - 1][j - mul] + cnt);
                }
                cnt = 0;
                while (1) {
                    div /= 2;
                    cnt++;
                    if (div == 0) break;
                    if (div <= j && dp[i - 1][j - div] != INT_MAX) dp[i][j] = min(dp[i][j], dp[i - 1][j - div] + cnt);
                }
            }
        }
        if (dp[n][sum] != INT_MAX) return dp[n][sum];
        else return -1;
    }
};
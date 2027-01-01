class Solution {
public:
    int minOperations(vector<int>& nums, int sum) {
        int n = nums.size();
        vector<vector<int>> dp(n + 1, vector<int>(sum + 1, INT_MAX));
        dp[0][0] = 0;
        for (int i = 1; i <= n; i++) {
            for (int j = 0; j <= sum; j++) {
                dp[i][j] = dp[i - 1][j];
                int cntDiv = 0;
                int div = nums[i - 1];
                while (div > 0) {
                    int cnt = cntDiv;
                    int mul = div;
                    while (mul <= j) {
                        if (mul <= j && dp[i - 1][j - mul] != INT_MAX) dp[i][j] = min(dp[i][j], dp[i - 1][j - mul] + cnt);
                        mul *= 2;
                        cnt++;
                    }
                    div /= 2;
                    cntDiv++;
                }
            }
        }
        if (dp[n][sum] != INT_MAX) return dp[n][sum];
        else return -1;
    }
};
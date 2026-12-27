class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n + 1);
        int sum = 0;
        for (int i = 0; i < n; i++) sum += nums[i];
        int res = INT_MIN;
        for (int i = 1; i <= n; i++) {
            dp[i] = max(dp[i - 1] + nums[i - 1], nums[i - 1]);
            res = max(res, dp[i]);
        }
        dp[1] = 0;
        for (int i = 2; i <= n - 1; i++) {
            dp[i] = min(dp[i - 1] + nums[i - 1], nums[i - 1]);
            res = max(res, sum - dp[i]);
        }
        return res;
    }
};
class Solution {
public:
    vector<int> largestDivisibleSubset(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        vector<int> dp(n + 1);
        int end_idx = 0;
        vector<int> prev(n + 1, -1);
        for (int i = 1; i <= n; i++) {
            dp[i] = 1;
            for (int j = 1; j <= i - 1; j++) {
                if (nums[i - 1] % nums[j - 1] == 0 && dp[j] + 1 > dp[i]) {
                    prev[i] = j;
                    dp[i] = dp[j] + 1;
                }
            }
            if (dp[i] > dp[end_idx]) end_idx = i;
        }
        vector<int> ans;
        int cur = end_idx;
        while (cur != -1) {
            ans.push_back(nums[cur - 1]);
            cur = prev[cur];
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};
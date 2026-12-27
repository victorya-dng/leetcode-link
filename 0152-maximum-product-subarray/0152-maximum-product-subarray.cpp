class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) return nums[0];
        vector<int> neg(n + 1, 1);
        vector<int> pos(n + 1, 1);
        int res = INT_MIN;
        for (int i = 1; i <= n; i++) {
            if (nums[i - 1] < 0) {
                neg[i] = min(pos[i - 1] * nums[i - 1], nums[i - 1]);
                pos[i] = max(neg[i - 1] * nums[i - 1], nums[i - 1]);
            }
            else {
                pos[i] = max(pos[i - 1] * nums[i - 1], nums[i - 1]);
                neg[i] = min(neg[i - 1] * nums[i - 1], nums[i - 1]);
            }
            res = max(res, pos[i]);
        }
        return res;
    }
};
class Solution {
    long long mul(long long x, long long y) {
        return x * y;
    }
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        const int n = nums.size();
        for (int i = 1; i < n; ++i) {
            nums[i] += nums[i - 1];
        }
        vector<int> s(n + 1);
        vector<long long> dp(n + 1, LONG_LONG_MAX);
        dp[n] = 0;
        for (int i = n - 1; i >= 0; --i) {
            for (int j = i, c = 0; j < n; ++j) {
                dp[i] = min(dp[i], mul(nums[j] + k, c += cost[j]) + dp[j + 1] + mul(k, s[j + 1]));
            }
            s[i] = s[i + 1] + cost[i];
        }
        return dp[0];
    }
};
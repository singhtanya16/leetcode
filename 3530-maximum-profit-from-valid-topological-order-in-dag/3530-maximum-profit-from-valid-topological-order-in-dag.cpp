class Solution {
 public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> s(n);
        for (const auto& e : edges) {
            s[e[1]] |= 1 << e[0];
        }
        vector<int> dp(1 << n, -1);
        dp[0] = 0;
        for (int i = 0; i < dp.size(); ++i) {
            int c = 0;
            for (int x = i; x; x &= x - 1, ++c)
            ;
            if (dp[i] >= 0) {
                for (int j = 0; j < n; ++j) {
                    if ((i & (1 << j)) == 0 && (i & s[j]) == s[j]) {
                        const int temp = i | (1 << j);
                        dp[temp] = max(dp[temp], dp[i] + (c + 1) * score[j]);
                    }
                }
            }
        }
        return dp.back();
    }
};
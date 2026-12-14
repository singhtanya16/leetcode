class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        const int m = grid.size(), n = grid[0].size();
        int r = 0;
        vector<vector<int>> dp1(m, vector<int>(n));
        for (int i = m - 1; i >= 0; --i) {
            for (int j = 0; j < n; ++j) {
                if (grid[i][j]) {
                    dp1[i][j] = i + 1 < m && grid[i + 1][j] ?
                        (min(j - 1 >= 0 ? dp1[i + 1][j - 1] : 0,
                                        j + 1 < n ? dp1[i + 1][j + 1] : 0) + 1) : 1;
                    r += dp1[i][j] - 1;
                }
            }
        }
        vector<vector<int>> dp2(m, vector<int>(n));
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                 if (grid[i][j]) {
                    dp2[i][j] = i - 1 >= 0 && grid[i - 1][j] ?
                        (min(j - 1 >= 0 ? dp2[i - 1][j - 1] : 0,
                                        j + 1 < n ? dp2[i - 1][j + 1] : 0) + 1) : 1;
                    r += dp2[i][j] - 1;
                }
            }
        }
        return r;
        
    }
};
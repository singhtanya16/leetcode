class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {

        vector<vector<bool>> mp(128, vector<bool>(128, false));

        for (int i = 0; i < 128; i++) {
            mp[i][i] = true;
        }

        for (auto &x : mappings) {
            mp[(int)x[0]][(int)x[1]] = true;
        }

        int n = s.size();
        int m = sub.size();

        if (m > n) return false;

        for (int i = 0; i <= n - m; i++) {

            bool match = true;

            for (int j = 0; j < m; j++) {

                if (!mp[(int)sub[j]][(int)s[i + j]]) {
                    match = false;
                    break;
                }
            }

            if (match) return true;
        }

        return false;
    }
};
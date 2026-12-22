class Solution {
    void dfs(int now, int state, int d, const string &s, int k, int &r) {
        if (r <= d) return;
        if (now >= s.length()) {
            unordered_set<char> all;
            for (int i = 0; i < s.length() && all.size() <= k; ++i) {
                if (((state >> i) & 1) == 0) {
                    all.insert(s[i]);
                }
            }
            if (all.size() <= k) {
                r = d;
            }
            return;
        }
        dfs(now + 1, state, d, s, k, r);
        dfs(now + 1, state | (1 << now), d + 1, s, k, r);
        
    }
    
public:
    int minDeletion(string s, int k) {
        int r = INT_MAX;
        dfs(0, 0, 0, s, k, r);
        return r;
    }
};
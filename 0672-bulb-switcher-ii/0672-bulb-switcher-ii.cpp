class Solution {
public:
    int flipLights(int n, int presses) {
        vector<unordered_set<int>> s(2);
        s[0].insert(0);
        int last = 0;
        for (int i = 1; i <= presses; ++i) {
            const int now = last ^ 1;
            s[now].clear();
            for (int x : s[last]) {
                for (int j = 1; j <= 8; j <<= 1) {
                    s[now].insert(x | j);
                }
            }
            last ^= 1;
        }
        set<vector<bool>> all;
        for (int x : s[last]) {
            vector<bool> v(n, !(x & 1));
            if (x & 2) {
                for (int i = 0; ((i << 1) | 1) < n; ++i) {
                    v[(i << 1) | 1] = !v[(i << 1) | 1];
                }
            }
            if (x & 4) {
                for (int i = 0; (i << 1) < n; ++i) {
                    v[i << 1] = !v[i << 1];
                }
            } 
            if (x & 8) {
                 for (int i = 0; i < n; i += 3) {
                    v[i] = !v[i];
                }
            }
            all.insert(v); 
        }
        return all.size();
        
    }
};
class Solution {
public:
    int secondHighest(string s) {
        vector<bool> mark(10);
        for (char c : s) {
            if (isdigit(c)) {
                mark[c - '0'] = true;
            }
        }
        for (int i = 9, t = 0; i >= 0; --i) {
            if (mark[i] && ++t == 2) {
                return i;
            }
        }
        return -1;
        
    }
};
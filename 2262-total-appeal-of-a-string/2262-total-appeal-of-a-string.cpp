class Solution {
public:
    long long appealSum(string s) {
        long long ans = 0;
        int last[26];

        fill(last, last + 26, -1);

        long long appeal = 0;

        for (int i = 0; i < s.size(); i++) {
            int ch = s[i] - 'a';

            appeal += i - last[ch];

            ans += appeal;

            last[ch] = i;
        }

        return ans;
    }
};
class Solution {
public:
    vector<vector<string>> ans;

    bool isPalindrome(string s, int start, int end) {
        while (start < end) {
            if (s[start] != s[end])
                return false;

            start++;
            end--;
        }

        return true;
    }

    void solve(int index, string s, vector<string>& temp) {
        if (index == s.length()) {
            ans.push_back(temp);
            return;
        }

        for (int i = index; i < s.length(); i++) {
            if (isPalindrome(s, index, i)) {
                temp.push_back(s.substr(index, i - index + 1));

                solve(i + 1, s, temp);

                temp.pop_back();
            }
        }
    }

    vector<vector<string>> partition(string s) {
        vector<string> temp;
        solve(0, s, temp);
        return ans;
    }
};
class Solution {
public:
    void solve(string digits, int index, string &temp,
               vector<string> &ans, vector<string> &mp) {

        if (index == digits.size()) {
            ans.push_back(temp);
            return;
        }

        string letters = mp[digits[index] - '0'];

        for (char ch : letters) {
            temp.push_back(ch);

            solve(digits, index + 1, temp, ans, mp);

            temp.pop_back();
        }
    }

    vector<string> letterCombinations(string digits) {

        if (digits.empty()) return {};

        vector<string> mp = {
            "", "", "abc", "def", "ghi",
            "jkl", "mno", "pqrs", "tuv", "wxyz"
        };

        vector<string> ans;
        string temp = "";

        solve(digits, 0, temp, ans, mp);

        return ans;
    }
};
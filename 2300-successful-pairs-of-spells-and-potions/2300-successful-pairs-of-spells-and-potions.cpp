class Solution {
public:
    vector<int> successfulPairs(vector<int>& spells, vector<int>& potions, long long success) {
        
        sort(potions.begin(), potions.end());

        int n = spells.size();
        int m = potions.size();

        vector<int> ans;

        for(int i = 0; i < n; i++) {

            long long target = (success + spells[i] - 1) / spells[i];

            int idx = lower_bound(potions.begin(), potions.end(), target) - potions.begin();

            ans.push_back(m - idx);
        }

        return ans;
    }
};
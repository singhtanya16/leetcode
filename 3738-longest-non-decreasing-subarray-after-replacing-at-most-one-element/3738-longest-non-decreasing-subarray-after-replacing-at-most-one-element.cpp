class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        const int n = nums.size();
        vector<int> right(n, 1);
        for (int i = n - 2; i >= 0; --i) {
            if (nums[i] <= nums[i + 1]) {
                right[i] = right[i + 1] + 1;
            }
        }
        int r = 0;
        for (int i = 0, left = 1; i < n; ++i) {
            const int t1 = (i ? left : 0) + 1;
            const int t2 = (i + 1 < n ? right[i + 1] : 0) + 1;
            if (i + 1 < n && (i == 0 || nums[i + 1] >= nums[i - 1])) {
                r = max(r, t1 + t2 - 1);
            } else {
                r = max(r, max(t1, t2));
            }
            if (i && nums[i] >= nums[i - 1]) {
                ++left;
            } else {
                left = 1;
            }
        }
        return r;
        
    }
};
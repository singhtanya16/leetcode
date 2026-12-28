class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        
        vector<int> diff(n + 1, 0);
        
        // Mark illuminated ranges from existing bulbs
        for (int i = 0; i < n; ++i) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);
                
                diff[l]++;
                diff[r + 1]--;
            }
        }
        
        vector<int> vis(n, 0);
        int cur = 0;
        
        for (int i = 0; i < n; ++i) {
            cur += diff[i];
            vis[i] = (cur > 0);
        }
        
        int ans = 0;
        
        // Greedily place new bulbs
        // A new bulb at j covers [j-1, j, j+1]
        int i = 0;
        while (i < n) {
            if (vis[i]) {
                ++i;
                continue;
            }
            
            // Place bulb as far right as possible
            int j = min(n - 1, i + 1);
            
            ++ans;
            
            // Mark covered positions
            for (int k = max(0, j - 1); k <= min(n - 1, j + 1); ++k) {
                vis[k] = 1;
            }
            
            i = j + 2;
        }
        
        return ans;
    }
};
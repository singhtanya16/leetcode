class Solution {
public:
    int minReorder(int n, vector<vector<int>>& connections) {
        vector<vector<pair<int, int>>> adj(n);

        for (auto &e : connections) {
            int u = e[0];
            int v = e[1];

            adj[u].push_back({v, 1});
            adj[v].push_back({u, 0});
        }

        int ans = 0;

        function<void(int, int)> dfs = [&](int node, int parent) {
            for (auto &it : adj[node]) {
                int next = it.first;
                int cost = it.second;

                if (next == parent) continue;

                ans += cost;
                dfs(next, node);
            }
        };

        dfs(0, -1);

        return ans;
    }
};
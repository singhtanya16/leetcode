class Solution {
public:
    unordered_map<string, vector<pair<string, double>>> adj;

    double dfs(string start, string end, unordered_set<string>& visited) {
        if (adj.find(start) == adj.end())
            return -1.0;

        if (start == end)
            return 1.0;

        visited.insert(start);

        for (auto &it : adj[start]) {
            string next = it.first;
            double val = it.second;

            if (visited.count(next))
                continue;

            double result = dfs(next, end, visited);

            if (result != -1.0)
                return val * result;
        }

        return -1.0;
    }

    vector<double> calcEquation(
        vector<vector<string>>& equations,
        vector<double>& values,
        vector<vector<string>>& queries
    ) {
        for (int i = 0; i < equations.size(); i++) {
            string u = equations[i][0];
            string v = equations[i][1];

            adj[u].push_back({v, values[i]});
            adj[v].push_back({u, 1.0 / values[i]});
        }

        vector<double> ans;

        for (auto &q : queries) {
            unordered_set<string> visited;

            ans.push_back(dfs(q[0], q[1], visited));
        }

        return ans;
    }
};
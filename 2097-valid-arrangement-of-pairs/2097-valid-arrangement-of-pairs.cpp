class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {

        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> degree;

        // Build adjacency list and calculate outdegree - indegree
        for (auto &p : pairs) {
            int u = p[0];
            int v = p[1];

            adj[u].push_back(v);

            degree[u]++;
            degree[v]--;
        }

        // Find starting node
        int start = pairs[0][0];

        for (auto &it : degree) {
            if (it.second == 1) {
                start = it.first;
                break;
            }
        }

        vector<vector<int>> ans;

        // Hierholzer's Algorithm
        function<void(int)> dfs = [&](int u) {

            while (!adj[u].empty()) {

                int v = adj[u].back();
                adj[u].pop_back();

                dfs(v);

                ans.push_back({u, v});
            }
        };

        dfs(start);

        reverse(ans.begin(), ans.end());

        return ans;
    }
};

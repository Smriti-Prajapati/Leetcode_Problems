class Solution {
public:
    long long maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {

        vector<int> prereq(n, 0);

        // Store prerequisites for every node
        for (auto &e : edges) {
            int u = e[0];
            int v = e[1];

            prereq[v] |= (1 << u);
        }

        int total = 1 << n;

        // dp[mask] = maximum profit after processing nodes in mask
        vector<long long> dp(total, -1);

        dp[0] = 0;

        for (int mask = 0; mask < total; mask++) {

            if (dp[mask] == -1)
                continue;

            // Next position is number of processed nodes + 1
            int position = __builtin_popcount((unsigned)mask) + 1;

            // Try selecting every unprocessed node
            for (int i = 0; i < n; i++) {

                // Check whether node i is already processed
                if (mask & (1 << i))
                    continue;

                // Check whether all prerequisites are processed
                if ((prereq[i] & mask) == prereq[i]) {

                    int newMask = mask | (1 << i);

                    long long newProfit =
                        dp[mask] + 1LL * score[i] * position;

                    dp[newMask] = max(dp[newMask], newProfit);
                }
            }
        }

        return dp[total - 1];
    }
};

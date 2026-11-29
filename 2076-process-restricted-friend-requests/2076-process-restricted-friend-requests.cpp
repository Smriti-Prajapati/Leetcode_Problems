
class Solution {
public:
    vector<int> parent;

    int find(int x) {
        if (parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                                vector<vector<int>>& requests) {

        parent.resize(n);
        iota(parent.begin(), parent.end(), 0);

        vector<bool> ans;

        for (auto &req : requests) {
            int u = req[0];
            int v = req[1];

            int rootU = find(u);
            int rootV = find(v);

            if (rootU == rootV) {
                ans.push_back(true);
                continue;
            }

            bool valid = true;

            for (auto &r : restrictions) {
                int x = find(r[0]);
                int y = find(r[1]);

                if ((x == rootU && y == rootV) ||
                    (x == rootV && y == rootU)) {
                    valid = false;
                    break;
                }
            }

            if (valid) {
                parent[rootU] = rootV;
                ans.push_back(true);
            } 
            else {
                ans.push_back(false);
            }
        }

        return ans;
    }
};

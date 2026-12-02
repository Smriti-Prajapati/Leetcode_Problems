class Solution {
public:
    vector<int> parent, rankSize;

    int findParent(int x) {
        if (parent[x] == x)
            return x;

        return parent[x] = findParent(parent[x]);
    }

    void unite(int a, int b) {
        int rootA = findParent(a);
        int rootB = findParent(b);

        if (rootA == rootB)
            return;

        if (rankSize[rootA] < rankSize[rootB]) {
            parent[rootA] = rootB;
        }
        else if (rankSize[rootA] > rankSize[rootB]) {
            parent[rootB] = rootA;
        }
        else {
            parent[rootB] = rootA;
            rankSize[rootA]++;
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {

        int n = s.size();

        parent.resize(n);
        rankSize.assign(n, 0);

        // Step 1: Initially every index is its own parent
        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        // Step 2: Connect the indices
        for (auto &p : pairs) {
            unite(p[0], p[1]);
        }

        // Step 3: Group indices according to their parent
        unordered_map<int, vector<int>> groups;

        for (int i = 0; i < n; i++) {
            int root = findParent(i);
            groups[root].push_back(i);
        }

        // Step 4: Sort characters inside each group
        for (auto &group : groups) {

            vector<int> indices = group.second;

            string chars = "";

            for (int idx : indices) {
                chars += s[idx];
            }

            sort(chars.begin(), chars.end());

            // Step 5: Put sorted characters back
            sort(indices.begin(), indices.end());

            for (int i = 0; i < indices.size(); i++) {
                s[indices[i]] = chars[i];
            }
        }

        return s;
    }
};

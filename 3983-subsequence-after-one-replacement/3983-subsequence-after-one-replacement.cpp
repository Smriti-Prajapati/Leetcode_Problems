
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();

        vector<int> left(n + 1);
        vector<int> right(n + 1);

        left[0] = -1;

        // Find earliest matching positions
        for (int i = 0; i < n; i++) {
            int j = left[i] + 1;

            while (j < m && t[j] != s[i]) {
                j++;
            }

            left[i + 1] = j;
        }

        // Already a subsequence
        if (left[n] < m) return true;

        right[n] = m;

        // Find latest matching positions
        for (int i = n - 1; i >= 0; i--) {
            int j = right[i + 1] - 1;

            while (j >= 0 && t[j] != s[i]) {
                j--;
            }

            right[i] = j;
        }

        // Try replacing each character
        for (int i = 0; i < n; i++) {
            if (left[i] < m && right[i + 1] >= 0 &&
                left[i] + 1 < right[i + 1]) {
                return true;
            }
        }

        return false;
    }
};

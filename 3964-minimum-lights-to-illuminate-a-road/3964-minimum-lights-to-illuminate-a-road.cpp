class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n + 1, 0);

        // Mark coverage of existing bulbs
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        int active = 0;
        int ans = 0;
        int extraEnd = -1;

        for (int i = 0; i < n; i++) {
            active += diff[i];

            // Already covered by an additional bulb
            if (i <= extraEnd) {
                continue;
            }

            // Position is not covered
            if (active == 0) {
                ans++;

                // Place bulb at i+1, or at n-1
                int bulb = min(i + 1, n - 1);

                extraEnd = min(n - 1, bulb + 1);
            }
        }

        return ans;
    }
};

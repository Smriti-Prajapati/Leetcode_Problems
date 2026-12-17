class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> diff(n, 0);

        for (int i = 1; i < n; i++) {
            diff[i] = nums[i] - nums[i - 1];
        }

        vector<int> left(n, 0), right(n, 0);

        // Consecutive equal differences ending at i
        for (int i = 1; i < n; i++) {
            left[i] = 1;

            if (i > 1 && diff[i] == diff[i - 1]) {
                left[i] = left[i - 1] + 1;
            }
        }

        // Consecutive equal differences starting at i
        for (int i = n - 1; i >= 1; i--) {
            right[i] = 1;

            if (i < n - 1 && diff[i] == diff[i + 1]) {
                right[i] = right[i + 1] + 1;
            }
        }

        int ans = 2;

        // Case 1: Already arithmetic
        for (int i = 1; i < n; i++) {
            ans = max(ans, left[i] + 1);
        }

        // Case 2: Change the first element of any subarray
        for (int i = 0; i + 2 < n; i++) {
            ans = max(ans, right[i + 2] + 2);
        }

        // Case 3: Change the last element of any subarray
        for (int i = 2; i < n; i++) {
            ans = max(ans, left[i - 1] + 2);
        }

        // Case 4: Change a middle element
        for (int i = 1; i < n - 1; i++) {

            int sum = nums[i - 1] + nums[i + 1];

            if (sum % 2 == 0) {

                int d = (nums[i + 1] - nums[i - 1]) / 2;

                int l = 0, r = 0;

                if (diff[i - 1] == d) {
                    l = left[i - 1];
                }

                if (i + 2 < n && diff[i + 2] == d) {
                    r = right[i + 2];
                }

                ans = max(ans, l + r + 3);
            }
        }

        return min(ans, n);
    }
};

class Solution {
public:
    int longestSubarray(vector<int>& nums) {

        // Get the size of the array
        int n = nums.size();

        // Create two arrays to store lengths
        vector<int> left(n, 1), right(n, 1);

        // STEP 1: Calculate left array
        for (int i = 1; i < n; i++) {

            // Check if current element >= previous element
            if (nums[i] >= nums[i - 1]) {

                // Extend the previous non-decreasing subarray
                left[i] = left[i - 1] + 1;
            }
        }

        // STEP 2: Calculate right array
        for (int i = n - 2; i >= 0; i--) {

            // Check if current element <= next element
            if (nums[i] <= nums[i + 1]) {

                // Extend the subarray towards the right
                right[i] = right[i + 1] + 1;
            }
        }

        // Store the maximum answer
        int ans = 1;

        // STEP 3: Consider not replacing anything
        for (int i = 0; i < n; i++) {
            ans = max(ans, left[i]);
        }

        // STEP 4: Try replacing every element once
        for (int i = 0; i < n; i++) {

            // Length of valid subarray on the left
            int l = (i > 0) ? left[i - 1] : 0;

            // Length of valid subarray on the right
            int r = (i < n - 1) ? right[i + 1] : 0;

            // Replace current element and extend left
            ans = max(ans, l + 1);

            // Replace current element and extend right
            ans = max(ans, r + 1);

            // Check whether left and right sides can connect
            if (i > 0 && i < n - 1 &&
                nums[i - 1] <= nums[i + 1]) {

                // Join left + replaced element + right
                ans = max(ans, l + 1 + r);
            }
        }

        // Return the maximum length
        return ans;
    }
};

class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
     int n = nums.size();
        if (n <= 2) return n;

        // left[i]: length of longest arithmetic subarray ending at i
        // right[i]: length of longest arithmetic subarray starting at i
        vector<int> left(n, 2), right(n, 2);
        left[0] = 1;
        right[n - 1] = 1;

        for (int i = 2; i < n; ++i) {
            if (nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]) {
                left[i] = left[i - 1] + 1;
            }
        }

        for (int i = n - 3; i >= 0; --i) {
            if (nums[i + 1] - nums[i] == nums[i + 2] - nums[i + 1]) {
                right[i] = right[i + 1] + 1;
            }
        }

        // Case 1 & 2: Change the first or last element to extend by 1
        int ans = max(right[1] + 1, left[n - 2] + 1);

        // Try replacing each middle element nums[i]
        for (int i = 1; i < n - 1; ++i) {
            int l = i - 1, r = i + 1;

            // Extend from one side only
            ans = max(ans, left[l] + 1);
            ans = max(ans, right[r] + 1);

            // Bridge both sides if an integer midpoint exists
            int diffSum = nums[r] - nums[l];
            if (diffSum % 2 != 0) continue;

            int diff = diffSum / 2;
            int len = 3; // nums[l], modified nums[i], nums[r]

            if (l > 0 && nums[l] - nums[l - 1] == diff) {
                len += left[l] - 1;
            }
            if (r < n - 1 && nums[r + 1] - nums[r] == diff) {
                len += right[r] - 1;
            }

            ans = max(ans, len);
        }

        return ans;   
    }
};
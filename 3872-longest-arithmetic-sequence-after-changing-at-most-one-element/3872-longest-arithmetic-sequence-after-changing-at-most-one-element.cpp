
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        if (n <= 2) return n;

        vector<int> left(n, 2), right(n, 2);

        // Longest arithmetic subarray ending at i
        for (int i = 2; i < n; i++) {
            if (nums[i] - nums[i - 1] ==
                nums[i - 1] - nums[i - 2]) {
                left[i] = left[i - 1] + 1;
            }
        }

        // Longest arithmetic subarray starting at i
        for (int i = n - 3; i >= 0; i--) {
            if (nums[i + 1] - nums[i] ==
                nums[i + 2] - nums[i + 1]) {
                right[i] = right[i + 1] + 1;
            }
        }

        int ans = 2;

        for (int i = 0; i < n; i++) {
            // Replace nums[i] to extend left or right
            ans = max(ans, left[i] + 1);
            ans = max(ans, right[i] + 1);

            // Replace nums[i] and connect both sides
            if (i > 0 && i < n - 1) {
                int sum = nums[i - 1] + nums[i + 1];

                if (sum % 2 == 0) {
                    int d = (nums[i + 1] - nums[i - 1]) / 2;

                    int l = 1;
                    int r = 1;

                    if (i >= 2 &&
                        nums[i - 1] - nums[i - 2] == d) {
                        l = left[i - 1];
                    }

                    if (i + 2 < n &&
                        nums[i + 2] - nums[i + 1] == d) {
                        r = right[i + 1];
                    }

                    ans = max(ans, l + 1 + r);
                }
            }
        }

        return min(ans, n);
    }
};

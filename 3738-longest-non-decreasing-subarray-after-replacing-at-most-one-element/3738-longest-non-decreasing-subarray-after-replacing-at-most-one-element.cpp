
class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int ans = 1, left = 0, right = 0;

        for (int i = 0; i < n; i++) {
            if (i > 0) {
                if (i > 1 && nums[i - 2] <= nums[i - 1])
                    left++;
                else
                    left = 1;
            }

            if (right <= i) {
                right = i + 1;

                while (right + 1 < n &&
                       nums[right] <= nums[right + 1])
                    right++;
            }

            int len = (i + 1 < n) ? right - i : 0;

            ans = max(ans, 1 + max(left, len));

            if (i > 0 && i + 1 < n &&
                nums[i - 1] <= nums[i + 1]) {
                ans = max(ans, left + 1 + len);
            }
        }

        return ans;
    }
};


class Solution {
public:
    int incremovableSubarrayCount(vector<int>& nums) {
        int n = nums.size();
        int j = n - 1;

        while (j > 0 && nums[j - 1] < nums[j])
            j--;

        if (j == 0)
            return n * (n + 1) / 2;

        int ans = n - j + 1;

        for (int i = 0; i < n; i++) {
            if (i > 0 && nums[i - 1] >= nums[i])
                break;

            while (j < n && nums[i] >= nums[j])
                j++;

            ans += n - j + 1;
        }

        return ans;
    }
};

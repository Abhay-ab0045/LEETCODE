
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long totalSum = 0, leftSum = 0;
        int n = nums.size();

        for (int x : nums)
            totalSum += x;

        long long mini = LLONG_MAX;
        int ans = 0;

        for (int i = 0; i < n; i++) {
            leftSum += nums[i];

            long long leftAvg = leftSum / (i + 1);
            long long rightSum = totalSum - leftSum;

            long long rightAvg = (i == n - 1) ? 0 : rightSum / (n - i - 1);

            long long diff = abs(leftAvg - rightAvg);

            if (diff < mini) {
                mini = diff;
                ans = i;
            }
        }

        return ans;
    }
};

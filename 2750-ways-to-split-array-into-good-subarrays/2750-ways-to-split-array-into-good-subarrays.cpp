
class Solution {
public:
    int numberOfGoodSubarraySplits(vector<int>& nums) {
        const long long MOD = 1e9 + 7;
        long long ans = 1;
        int prev = -1;

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == 1) {
                if (prev != -1) {
                    ans = (ans * (i - prev)) % MOD;
                }
                prev = i;
            }
        }

        return prev == -1 ? 0 : ans;
    }
};


class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        int maxi = -1, second = -1, idx = -1;

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] > maxi) {
                second = maxi;
                maxi = nums[i];
                idx = i;
            }
            else if (nums[i] > second) {
                second = nums[i];
            }
        }

        return maxi >= 2 * second ? idx : -1;
    }
};

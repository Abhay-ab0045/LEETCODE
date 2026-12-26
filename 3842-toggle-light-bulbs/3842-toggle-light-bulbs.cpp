class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        bool state[101] = {};
        vector<int> ans;

        for (int x : bulbs)
            state[x] ^= 1;

        for (int i = 1; i <= 100; i++) {
            if (state[i])
                ans.push_back(i);
        }

        return ans;
    }
};
class Solution {
public:
    int hardestWorker(int n, vector<vector<int>>& logs) {
        int prev = 0, maxi = 0, ans = 0;

        for (const auto& log : logs) {
            int id = log[0];
            int duration = log[1] - prev;

            if (duration > maxi || (duration == maxi && id < ans)) {
                maxi = duration;
                ans = id;
            }

            prev = log[1];
        }

        return ans;
    }
};
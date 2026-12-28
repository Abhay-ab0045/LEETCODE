class Solution {
public:
    vector<int> closestPrimes(int left, int right) {
        if (left <= 2 && right >= 3)
            return {2, 3};

        vector<bool> prime(right + 1, true);
        prime[0] = prime[1] = false;

        for (int i = 2; i * i <= right; i++) {
            if (prime[i]) {
                for (int j = i * i; j <= right; j += i)
                    prime[j] = false;
            }
        }

        int prev = -1, mini = INT_MAX;
        vector<int> ans = {-1, -1};

        for (int i = max(left, 2); i <= right; i++) {
            if (!prime[i]) continue;

            if (prev != -1 && i - prev < mini) {
                mini = i - prev;
                ans = {prev, i};

                if (mini <= 2)
                    return ans;
            }

            prev = i;
        }

        return ans;
    }
};
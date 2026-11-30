class Solution {
public:
    int largestPrime(int n) {
        if (n < 2) return 0;

        vector<bool> isPrime(n + 1, true);
        isPrime[0] = false;
        isPrime[1] = false;
        for (long long i = 2; i * i <= n; i++) {
            if (isPrime[i]) {
                for (long long j = i * i; j <= n; j += i) {
                    isPrime[j] = false;
                }
            }
        }

        long long sum = 0;
        int ans = 0;

        for (int p = 2; p <= n; p++) {
            if (!isPrime[p]) continue;
            sum += p;
            if (sum > n) break;
            if (isPrime[sum]) ans = (int)sum;
        }

        return ans;
    }
};
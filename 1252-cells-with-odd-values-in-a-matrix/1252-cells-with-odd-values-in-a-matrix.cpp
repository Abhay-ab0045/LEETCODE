class Solution {
public:
    int oddCells(int m, int n, vector<vector<int>>& indices) {
        unsigned long long row = 0, col = 0;

        for (auto& p : indices) {
            row ^= 1ULL << p[0];
            col ^= 1ULL << p[1];
        }

        int r = __builtin_popcountll(row);
        int c = __builtin_popcountll(col);

        return r * (n - c) + c * (m - r);
    }
};
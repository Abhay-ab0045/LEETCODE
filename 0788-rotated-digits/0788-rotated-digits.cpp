class Solution {
public:
    int count(int n, const vector<int>& digits) {
        string s = to_string(n);
        int ans = 0, power = 1;
        int k = digits.size();

        for (int i = 1; i < s.size(); i++)
            power *= k;

        for (char c : s) {
            int d = c - '0';
            bool found = false;

            for (int x : digits) {
                if (x < d)
                    ans += power;
                else if (x == d)
                    found = true;
            }

            if (!found)
                return ans;

            power /= k;
        }

        return ans + 1;
    }

    int rotatedDigits(int n) {
        return count(n, {0, 1, 2, 5, 6, 8, 9})
             - count(n, {0, 1, 8});
    }
};
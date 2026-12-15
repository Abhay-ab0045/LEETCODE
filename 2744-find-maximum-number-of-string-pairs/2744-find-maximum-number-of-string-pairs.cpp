
class Solution {
public:
    int maximumNumberOfStringPairs(vector<string>& words) {
        bool seen[26][26] = {};
        int ans = 0;

        for (auto &word : words) {
            int a = word[0] - 'a';
            int b = word[1] - 'a';

            if (seen[b][a])
                ans++;

            seen[a][b] = true;
        }

        return ans;
    }
};

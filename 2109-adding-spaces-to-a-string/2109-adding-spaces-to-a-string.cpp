class Solution {
public:
    string addSpaces(string s, vector<int>& spaces) {
        int n = s.size(), m = spaces.size();
        string ans;
        ans.reserve(n + m);

        int j = 0;

        for (int i = 0; i < n; i++) {
            if (j < m && i == spaces[j]) {
                ans += ' ';
                j++;
            }

            ans += s[i];
        }

        return ans;
    }
};
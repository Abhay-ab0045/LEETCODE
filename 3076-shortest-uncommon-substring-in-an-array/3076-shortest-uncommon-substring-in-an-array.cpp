
class Solution {
public:
    vector<string> shortestSubstrings(vector<string>& arr) {
        int n = arr.size();
        unordered_map<string, int> mp;
        vector<string> ans(n);

        for (int i = 0; i < n; i++) {
            int m = arr[i].size();

            for (int j = 0; j < m; j++) {
                string sub;

                for (int k = j; k < m; k++) {
                    sub += arr[i][k];

                    if (!mp.count(sub))
                        mp[sub] = i;
                    else if (mp[sub] != i)
                        mp[sub] = -1;
                }
            }
        }

        for (int i = 0; i < n; i++) {
            int m = arr[i].size();

            for (int len = 1; len <= m; len++) {
                for (int j = 0; j + len <= m; j++) {
                    string sub = arr[i].substr(j, len);

                    if (mp[sub] == i &&
                        (ans[i].empty() || sub < ans[i]))
                        ans[i] = sub;
                }

                if (!ans[i].empty())
                    break;
            }
        }

        return ans;
    }
};


class Solution {
public:
    vector<int> parent, sz;

    int find(int x) {
        if (parent[x] != x)
            parent[x] = find(parent[x]);
        return parent[x];
    }

    void unite(int x, int y) {
        x = find(x);
        y = find(y);

        if (x == y) return;

        if (sz[x] < sz[y])
            swap(x, y);

        parent[y] = x;
        sz[x] += sz[y];
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();

        parent.resize(n);
        sz.assign(n, 1);
        iota(parent.begin(), parent.end(), 0);

        for (auto& p : pairs) {
            unite(p[0], p[1]);
        }

        unordered_map<int, priority_queue<char, vector<char>, greater<char>>> mp;

        for (int i = 0; i < n; i++) {
            mp[find(i)].push(s[i]);
        }

        for (int i = 0; i < n; i++) {
            int root = find(i);
            s[i] = mp[root].top();
            mp[root].pop();
        }

        return s;
    }
};

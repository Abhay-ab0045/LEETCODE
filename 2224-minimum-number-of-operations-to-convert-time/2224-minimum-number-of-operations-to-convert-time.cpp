
class Solution {
public:
    int convertTime(string current, string correct) {
        int start = stoi(current.substr(0, 2)) * 60 +
                    stoi(current.substr(3, 2));

        int end = stoi(correct.substr(0, 2)) * 60 +
                  stoi(correct.substr(3, 2));

        int diff = end - start;
        int ans = 0;

        vector<int> ops = {60, 15, 5, 1};

        for (int x : ops) {
            ans += diff / x;
            diff %= x;
        }

        return ans;
    }
};

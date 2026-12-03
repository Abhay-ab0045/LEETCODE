class Solution {
public:
    bool validDigit(int n, int x) {
        string s = to_string(n);

        if (s[0] - '0' == x)
            return false;

        return s.find('0' + x) != string::npos;
    }
};
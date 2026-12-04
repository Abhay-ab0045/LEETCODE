
class Solution {
public:
    int countAtMost(string& s, int k) {
        int freq[5] = {0};
        int left = 0, distinct = 0, ans = 0;

        for (int right = 0; right < s.size(); right++) {
            int x = string("aeiou").find(s[right]);

            if (x == string::npos) {
                left = right + 1;
                distinct = 0;
                fill(freq, freq + 5, 0);
                continue;
            }

            if (freq[x]++ == 0)
                distinct++;

            while (distinct > k) {
                int y = string("aeiou").find(s[left]);

                if (--freq[y] == 0)
                    distinct--;

                left++;
            }

            ans += right - left + 1;
        }

        return ans;
    }

    int countVowelSubstrings(string word) {
        return countAtMost(word, 5) - countAtMost(word, 4);
    }
};

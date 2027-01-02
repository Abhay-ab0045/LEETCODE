class Solution {
public:
    vector<string> validateCoupons(vector<string>& code, vector<string>& businessLine, vector<bool>& isActive) {
        vector<string> buckets[4];

        for (int i = 0; i < code.size(); i++) {
            if (!isActive[i] || code[i].empty())
                continue;

            int idx;

            if (businessLine[i] == "electronics")
                idx = 0;
            else if (businessLine[i] == "grocery")
                idx = 1;
            else if (businessLine[i] == "pharmacy")
                idx = 2;
            else if (businessLine[i] == "restaurant")
                idx = 3;
            else
                continue;

            bool valid = true;

            for (unsigned char c : code[i]) {
                if (!isalnum(c) && c != '_') {
                    valid = false;
                    break;
                }
            }

            if (valid)
                buckets[idx].push_back(code[i]);
        }

        vector<string> ans;

        for (auto& bucket : buckets) {
            sort(bucket.begin(), bucket.end());
            ans.insert(ans.end(), bucket.begin(), bucket.end());
        }

        return ans;
    }
};
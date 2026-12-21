
class Solution {
public:
    map<tuple<int, int, int>, bool> dp;

    bool solve(int i, int j, int diff, string &s1, string &s2) {

        int n = s1.size();
        int m = s2.size();

        // Both strings are completely processed
        if (i == n && j == m) {
            return diff == 0;
        }

        auto key = make_tuple(i, j, diff);

        if (dp.find(key) != dp.end()) {
            return dp[key];
        }

        bool ans = false;

        // Case 1: Read a number from s1
        int num = 0;

        for (int p = i; p < n && isdigit(s1[p]); p++) {

            num = num * 10 + (s1[p] - '0');

            if (solve(p + 1, j, diff + num, s1, s2)) {
                return dp[key] = true;
            }
        }

        // Case 2: Read a number from s2
        num = 0;

        for (int p = j; p < m && isdigit(s2[p]); p++) {

            num = num * 10 + (s2[p] - '0');

            if (solve(i, p + 1, diff - num, s1, s2)) {
                return dp[key] = true;
            }
        }

        // Case 3: s1 has extra unmatched characters
        // Consume one character from s2
        if (diff > 0 && j < m && isalpha(s2[j])) {

            if (solve(i, j + 1, diff - 1, s1, s2)) {
                return dp[key] = true;
            }
        }

        // Case 4: s2 has extra unmatched characters
        // Consume one character from s1
        else if (diff < 0 && i < n && isalpha(s1[i])) {

            if (solve(i + 1, j, diff + 1, s1, s2)) {
                return dp[key] = true;
            }
        }

        // Case 5: Both strings are aligned
        // Characters must be equal
        else if (diff == 0 &&
                 i < n && j < m &&
                 isalpha(s1[i]) && isalpha(s2[j]) &&
                 s1[i] == s2[j]) {

            if (solve(i + 1, j + 1, 0, s1, s2)) {
                return dp[key] = true;
            }
        }

        return dp[key] = false;
    }

    bool possiblyEquals(string s1, string s2) {

        dp.clear();

        return solve(0, 0, 0, s1, s2);
    }
};

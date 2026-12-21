class Solution {
public:
    int n, m;
    vector<vector<vector<int>>> dp;

    bool f(int i, int j, int diff, string& s1, string& s2) {

        // Base case
        if (i == n && j == m)
            return diff == 0;

        int& res = dp[i][j][diff + 999];

        if (res != -1) return res;

        // Interpret digits from s1
        if (diff <= 0) {
            int num = 0;

            for (int k = i; k < n && isdigit(s1[k]); k++) {
                num = num * 10 + (s1[k] - '0');

                if (f(k + 1, j, diff + num, s1, s2))
                    return res = 1;
            }
        }

        // Interpret digits from s2
        if (diff >= 0) {
            int num = 0;

            for (int k = j; k < m && isdigit(s2[k]); k++) {
                num = num * 10 + (s2[k] - '0');

                if (f(i, k + 1, diff - num, s1, s2))
                    return res = 1;
            }
        }

        // s1 is ahead: consume a letter from s2
        if (diff > 0 && j < m && isalpha(s2[j])) {
            if (f(i, j + 1, diff - 1, s1, s2))
                return res = 1;
        }

        // s2 is ahead: consume a letter from s1
        if (diff < 0 && i < n && isalpha(s1[i])) {
            if (f(i + 1, j, diff + 1, s1, s2))
                return res = 1;
        }

        // Both strings are aligned: match letters
        if (diff == 0 && i < n && j < m &&
            isalpha(s1[i]) && s1[i] == s2[j]) {

            if (f(i + 1, j + 1, 0, s1, s2))
                return res = 1;
        }

        return res = 0;
    }

    bool possiblyEquals(string s1, string s2) {
        n = s1.size();
        m = s2.size();

        dp.resize(n + 1,
            vector<vector<int>>(m + 1,
                vector<int>(1999, -1)));

        return f(0, 0, 0, s1, s2);
    }
};
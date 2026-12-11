class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();
        if (n > m) {
            return false;
        }

        vector<vector<int>> nxt(m + 1, vector<int>(26, m));
        for (int j = m - 1; j >= 0; j--) {
            nxt[j] = nxt[j + 1];
            nxt[j][t[j] - 'a'] = j;
        }

        vector<int> dp(2, m + 1);
        dp[0] = 0;

        for (char c : s) {
            vector<int> ndp(2, m + 1);
            for (int used = 0; used < 2; used++) {
                if (dp[used] <= m) {
                    int pos = nxt[dp[used]][c - 'a'];
                    if (pos < m) {
                        ndp[used] = min(ndp[used], pos + 1);
                    }
                }
            }

            if (dp[0] < m) {
                ndp[1] = min(ndp[1], dp[0] + 1);
            }
            dp = ndp;
        }

        return dp[0] <= m || dp[1] <= m;
    }
};
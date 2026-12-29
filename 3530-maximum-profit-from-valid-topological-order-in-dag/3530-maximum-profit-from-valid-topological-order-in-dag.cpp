class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> anc(n, 0), desc(n, 0);
        for (const auto& e : edges) {
            int u = e[0], v = e[1];
            anc[v] |= (1 << u);
            desc[u] |= (1 << v);
        }
        for (int k = 0; k < n; ++k) {
            for (int i = 0; i < n; ++i) {
                if (desc[i] & (1 << k)) desc[i] |= desc[k];
                if (anc[i] & (1 << k)) anc[i] |= anc[k];
            }
        }
        vector<int> need = anc;
        vector<char> used(n, 0);
        for (int i = 0; i < n; ++i) {
            if (used[i]) continue;
            vector<int> grp;
            for (int j = i; j < n; ++j) {
                if (!used[j] && anc[j] == anc[i] && desc[j] == desc[i]) {
                    grp.push_back(j);
                    used[j] = 1;
                }
            }
            if (grp.size() > 1) {
                sort(grp.begin(), grp.end(), [&](int a, int b) {
                    return score[a] < score[b];
                });
                for (int t = 1; t < (int)grp.size(); ++t) {
                    need[grp[t]] |= (1 << grp[t - 1]);
                }
            }
        }
        static int dp[1 << 22];
        int full = (1 << n) - 1;
        vector<int> cur = {0}, nxt;
        for (int pos = 1; pos <= n; ++pos) {
            nxt.clear();
            for (int mask : cur) {
                int base = dp[mask];
                dp[mask] = 0;
                int rem = full ^ mask;
                while (rem) {
                    int b = rem & -rem;
                    int i = __builtin_ctz(b);
                    rem ^= b;
                    if ((mask & need[i]) == need[i]) {
                        int nm = mask | b;
                        int val = base + pos * score[i];
                        if (dp[nm] == 0) {
                            dp[nm] = val;
                            nxt.push_back(nm);
                        } else if (val > dp[nm]) {
                            dp[nm] = val;
                        }
                    }
                }
            }
            cur.swap(nxt);
        }
        int ans = dp[full];
        dp[full] = 0;
        return ans;
    }
};

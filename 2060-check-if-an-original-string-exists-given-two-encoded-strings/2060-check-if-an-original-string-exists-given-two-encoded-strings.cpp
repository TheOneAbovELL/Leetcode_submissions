class Solution {
public:
    bool possiblyEquals(string s1, string s2) {
        int n = s1.size(), m = s2.size();
        vector<bitset<2000>> vis((n + 1) * (m + 1));
        auto dfs = [&](auto& self, int i, int j, int d) -> bool {
            if (i == n && j == m) return d == 0;
            int key = i * (m + 1) + j;
            if (vis[key][d + 1000]) return false;
            vis[key][d + 1000] = true;
            if (d == 0) {
                if (i == n || j == m) return false;
                if (!isdigit(s1[i]) && !isdigit(s2[j]))
                    return s1[i] == s2[j] && self(self, i + 1, j + 1, 0);
                if (isdigit(s1[i])) {
                    for (int k = i, v = 0; k < n && isdigit(s1[k]); ++k) {
                        v = v * 10 + (s1[k] - '0');
                        if (self(self, k + 1, j, v)) return true;
                    }
                } else {
                    for (int k = j, v = 0; k < m && isdigit(s2[k]); ++k) {
                        v = v * 10 + (s2[k] - '0');
                        if (self(self, i, k + 1, -v)) return true;
                    }
                }
            } else if (d < 0 && i < n) {
                if (isdigit(s1[i])) {
                    for (int k = i, v = 0; k < n && isdigit(s1[k]); ++k) {
                        v = v * 10 + (s1[k] - '0');
                        if (self(self, k + 1, j, d + v)) return true;
                    }
                } else {
                    return self(self, i + 1, j, d + 1);
                }
            } else if (d > 0 && j < m) {
                if (isdigit(s2[j])) {
                    for (int k = j, v = 0; k < m && isdigit(s2[k]); ++k) {
                        v = v * 10 + (s2[k] - '0');
                        if (self(self, i, k + 1, d - v)) return true;
                    }
                } else {
                    return self(self, i, j + 1, d - 1);
                }
            }
            return false;
        };
        return dfs(dfs, 0, 0, 0);
    }
};

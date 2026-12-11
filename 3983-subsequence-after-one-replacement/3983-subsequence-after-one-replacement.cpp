class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();
        vector<int> l(n, -1), r(n, -1);

        int j = 0;
        for (int i = 0; i < n; i++) {
            while (j < m && t[j] != s[i]) j++;
            if (j == m) break;
            l[i] = j++;
        }
        j = m - 1;
        for (int i = n - 1; i >= 0; i--) {
            while (j >= 0 && t[j] != s[i]) j--;
            if (j < 0) break;
            r[i] = j--;
        }

        for (int i = 0; i < n; i++) {
            int a = (i == 0) ? -1 : l[i - 1];
            int b = (i == n - 1) ? m : r[i + 1];

            if ((i == 0 || a != -1) &&
                (i == n - 1 || b != -1) &&
                b - a > 1)
                return true;
        }

        return false;
    }
};
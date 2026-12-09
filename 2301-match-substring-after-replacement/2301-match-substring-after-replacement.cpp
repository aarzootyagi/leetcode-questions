class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool mp[128][128] = {};

        for (int i = 0; i < mappings.size(); i++)
            mp[mappings[i][0]][mappings[i][1]] = true;
        int n = s.size(), m = sub.size();
        for (int i = 0; i <= n - m; i++) {
            int j = 0;
            while (j < m && (s[i + j] == sub[j] || mp[sub[j]][s[i + j]]))
                j++;
            if (j == m) return true;
        }
        return false;
    }
};
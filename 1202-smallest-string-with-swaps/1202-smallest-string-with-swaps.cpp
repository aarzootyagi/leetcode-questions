class Solution {
public:
    vector<int> p;
    int find(int x) {
        return p[x] == x ? x : p[x] = find(p[x]);
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        p.resize(n);
        iota(p.begin(), p.end(), 0);
        for (auto &v : pairs)
            p[find(v[0])] = find(v[1]);
        map<int, string> mp;
        for (int i = 0; i < n; i++)
            mp[find(i)] += s[i];
        for (auto &x : mp)
            sort(x.second.rbegin(), x.second.rend());
        for (int i = 0; i < n; i++) {
            int r = find(i);
            s[i] = mp[r].back();
            mp[r].pop_back();
        }
        return s;
    }
};
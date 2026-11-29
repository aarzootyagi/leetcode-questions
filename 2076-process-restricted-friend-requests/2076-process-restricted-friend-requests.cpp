class Solution {
public:
    vector<int> p, sz;
    int find(int x) {
        if (p[x] != x)
            p[x] = find(p[x]);
        return p[x];
    }
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        p.resize(n);
        sz.assign(n, 1);
        iota(p.begin(), p.end(), 0);

        vector<bool> ans;

        for (auto &r : requests) {
            int a = find(r[0]);
            int b = find(r[1]);

            if (a == b) {
                ans.push_back(true);
                continue;
            }
            bool ok = true;
            for (auto &x : restrictions) {
                int u = find(x[0]);
                int v = find(x[1]);

                if ((u == a && v == b) || (u == b && v == a)) {
                    ok = false;
                    break;
                }
            }
            if (ok) {
                if (sz[a] < sz[b])
                    swap(a, b);
                p[b] = a;
                sz[a] += sz[b];
            }
            ans.push_back(ok);
        }
        return ans;
    }
};
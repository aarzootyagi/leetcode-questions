class Solution {
public:
    unordered_map<int, vector<int>> adj;
    vector<vector<int>> ans;
    void dfs(int u) {
        while (!adj[u].empty()) {
            int v = adj[u].back();
            adj[u].pop_back();
            dfs(v);
            ans.push_back({u, v});
        }
    }
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, int> in, out;
        for (auto &p : pairs) {
            adj[p[0]].push_back(p[1]);
            out[p[0]]++;
            in[p[1]]++;
        }
        int start = pairs[0][0];
        for (auto &[u, deg] : out) {
            if (deg - in[u] == 1) {
                start = u;
                break;
            }
        }
        dfs(start);
        reverse(ans.begin(), ans.end());

        return ans;
    }
};
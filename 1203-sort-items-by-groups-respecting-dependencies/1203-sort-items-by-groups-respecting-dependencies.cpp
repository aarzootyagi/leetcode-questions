class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        for(int i=0;i<n;i++)
            if(group[i]==-1) group[i]=m++;
        vector<vector<int>> g(m), ig(n);
        vector<int> gd(m), id(n);
        for(int i=0;i<n;i++) {
            for(int j:beforeItems[i]) {
                ig[j].push_back(i);
                id[i]++;
                if(group[i]!=group[j]) {
                    g[group[j]].push_back(group[i]);
                    gd[group[i]]++;
                }
            }
        }
        auto topo = [](vector<vector<int>>& adj, vector<int>& deg) {
            queue<int> q;
            vector<int> ans;
            for(int i=0;i<deg.size();i++)
                if(deg[i]==0) q.push(i);
            while(!q.empty()) {
                int u=q.front(); q.pop();
                ans.push_back(u);

                for(int v:adj[u])
                    if(--deg[v]==0) q.push(v);
            }
            return ans;
        };
        vector<int> go=topo(g,gd);
        vector<int> io=topo(ig,id);
        if(go.size()!=m || io.size()!=n) return {};
        vector<vector<int>> items(m);
        for(int x:io)
            items[group[x]].push_back(x);
        vector<int> ans;
        for(int x:go)
            for(int y:items[x])
                ans.push_back(y);

        return ans;
    }
};
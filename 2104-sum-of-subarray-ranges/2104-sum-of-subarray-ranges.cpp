class Solution {
public:
    long long subArrayRanges(vector<int>& a) {
        int n = a.size();
        long long mx = 0, mn = 0;
        stack<int> s;

        for(int i = 0; i <= n; i++) {
            while(!s.empty() && (i == n || a[s.top()] < a[i])) {
                int j = s.top(); s.pop();
                int l = s.empty() ? -1 : s.top();
                mx += 1LL * a[j] * (j-l) * (i-j);
            }
            s.push(i);
        }
        while(!s.empty()) s.pop();

        for(int i = 0; i <= n; i++) {
            while(!s.empty() && (i == n || a[s.top()] > a[i])) {
                int j = s.top(); s.pop();
                int l = s.empty() ? -1 : s.top();
                mn += 1LL * a[j] * (j-l) * (i-j);
            }
            s.push(i);
        }
        return mx - mn;
    }
};
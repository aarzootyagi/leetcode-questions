class Solution {
public:
    int longestArithmetic(vector<int>& a) {
        int n = a.size(), ans = 2;
        vector<int> d(n), l(n,1), r(n,1);

        for(int i=1;i<n;i++) d[i]=a[i]-a[i-1];

        for(int i=2;i<n;i++)
            if(d[i]==d[i-1]) l[i]=l[i-1]+1;

        for(int i=n-2;i>=1;i--)
            if(d[i]==d[i+1]) r[i]=r[i+1]+1;

        for(int i=1;i<n;i++) ans=max(ans,l[i]+2);

        for(int i=1;i<n-1;i++) {
            long long x=(long long)a[i+1]-a[i-1];
            if(x%2) continue;

            int v=x/2,p=0,q=0;
            if(i>1 && d[i-1]==v) p=l[i-1];
            if(i<n-2 && d[i+2]==v) q=r[i+2];

            ans=max(ans,p+q+3);
        }

        return min(n,ans);
    }
};
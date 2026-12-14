class Solution {
public:
    int countPyramids(vector<vector<int>>& g) {
        int m=g.size(), n=g[0].size(), ans=0;
        for(int k=0;k<2;k++) {
            vector<vector<int>> dp(m,vector<int>(n));
            
            for(int i=k?m-1:0; k?i>=0:i<m; k?i--:i++) {
                for(int j=0;j<n;j++) {
                    if(!g[i][j]) continue;
                    
                    dp[i][j]=1;
                    if(k==0 && i>0 && j>0 && j<n-1)
                        dp[i][j]+=min({dp[i-1][j-1],dp[i-1][j],dp[i-1][j+1]});
                    else if(k==1 && i<m-1 && j>0 && j<n-1)
                        dp[i][j]+=min({dp[i+1][j-1],dp[i+1][j],dp[i+1][j+1]});
                    
                    ans+=dp[i][j]-1;
                }
            }
        }
        return ans;
    }
};
class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> p(n + 1), c(n + 1), s(n + 1), dp(n + 1, LLONG_MAX);

        for (int i = 0; i < n; i++) {
            p[i + 1] = p[i] + nums[i];
            c[i + 1] = c[i] + cost[i];
        }
        for (int i = n - 1; i >= 0; i--)
            s[i] = s[i + 1] + cost[i];

        dp[0] = 0;
        for (int i = 1; i <= n; i++) {
            for (int j = 0; j < i; j++) {
                long long val = dp[j] + p[i] * (c[i] - c[j]);

                if (j > 0)
                    val += 1LL * k * s[j];

                dp[i] = min(dp[i], val);
            }
        }
        return dp[n] + 1LL * k * c[n];
    }
};
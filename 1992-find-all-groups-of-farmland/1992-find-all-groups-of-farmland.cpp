class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;
        int m = land.size(), n = land[0].size();

        for (int i = 0; i < m; i++)
            for (int j = 0; j < n; j++)
                if (land[i][j]) {
                    int r = i, c = j;
                    while (r < m && land[r][j]) r++;
                    while (c < n && land[i][c]) c++;
                    ans.push_back({i, j, r - 1, c - 1});
                    for (int x = i; x < r; x++)
                        for (int y = j; y < c; y++)
                            land[x][y] = 0;
                }
        return ans;
    }
};
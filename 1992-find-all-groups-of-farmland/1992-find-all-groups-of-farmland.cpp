class Solution {
public:
    int maxi, mini;

    void solve(int i, int j, vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();

        if (i < 0 || j < 0 || i >= m || j >= n || land[i][j] == 0)
            return;

        maxi = max(maxi, i);
        mini = max(mini, j);

        land[i][j] = 0;

        solve(i + 1, j, land);
        solve(i, j + 1, land);
        solve(i - 1, j, land);
        solve(i, j - 1, land);
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();

        vector<vector<int>> ans;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (land[i][j] == 1) {
                    maxi = i;
                    mini = j;

                    solve(i, j, land);

                    ans.push_back({i, j, maxi, mini});
                }
            }
        }

        return ans;
    }
};
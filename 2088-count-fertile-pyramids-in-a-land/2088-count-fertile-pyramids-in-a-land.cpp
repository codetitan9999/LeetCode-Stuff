class Solution {
public:
    int solve(int i, int j, int dir, vector<vector<int>>& grid, vector<vector<int>>& dp) {

        int m = grid.size();
        int n = grid[0].size();

        if (i < 0 || i >= m || j < 0 || j >= n)
            return 0;

        if (grid[i][j] == 0)
            return 0;

        if (dp[i][j] != -1)
            return dp[i][j];

        int left = solve(i + dir, j - 1, dir, grid, dp);
        int mid = solve(i + dir, j, dir, grid, dp);
        int right = solve(i + dir, j + 1, dir, grid, dp);

        return dp[i][j] = 1 + min({left, mid, right});
    }

    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        vector<vector<int>> down(m, vector<int>(n, -1));
        vector<vector<int>> up(m, vector<int>(n, -1));

        int ans = 0;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                ans += max(0, solve(i, j, 1, grid, down) - 1);
                ans += max(0, solve(i, j, -1, grid, up) - 1);
            }
        }

        return ans;
    }
};
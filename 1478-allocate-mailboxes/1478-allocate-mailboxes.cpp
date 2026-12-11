class Solution {
public:
    int f(int ind, int k, int n,vector<vector<int>>& cost, vector<vector<int>>& dp) {

        if (ind == n && k == 0) return 0;
        if (ind == n || k == 0) return 1e9;

        if (dp[ind][k] != -1)
            return dp[ind][k];

        int ans = 1e9;

        for (int j = ind; j < n; j++) {
            ans = min(ans, cost[ind][j] +
                      f(j + 1, k - 1, n, cost, dp));
        }

        return dp[ind][k] = ans;
    }

    int minDistance(vector<int>& houses, int k) {
        sort(houses.begin(), houses.end());

        int n = houses.size();

        vector<vector<int>> cost(n, vector<int>(n, 0));
        vector<vector<int>> dp(n, vector<int>(k + 1, -1));

        // Precompute cost
        for (int i = n - 1; i >= 0; i--) {
            for (int j = i + 1; j < n; j++) {
                cost[i][j] = houses[j] - houses[i]
                           + cost[i + 1][j - 1];
            }
        }

        return f(0, k, n, cost, dp);
    }
};
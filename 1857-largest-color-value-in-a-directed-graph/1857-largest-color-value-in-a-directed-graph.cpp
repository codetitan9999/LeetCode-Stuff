class Solution {
public:
    int largestPathValue(string colors,
                         vector<vector<int>>& edges) {

        int n = colors.size();

        vector<vector<int>> adj(n);
        vector<int> indegree(n, 0);

        for (auto& e : edges) {
            adj[e[0]].push_back(e[1]);
            indegree[e[1]]++;
        }

        vector<vector<int>> dp(n, vector<int>(26, 0));
        queue<int> q;

        for (int i = 0; i < n; i++) {
            if (indegree[i] == 0)
                q.push(i);
        }

        int ans = 0;
        int cnt = 0;

        while (!q.empty()) {
            int node = q.front();
            q.pop();

            cnt++;

            // Include current node's color
            int c = colors[node] - 'a';
            dp[node][c]++;

            ans = max(ans, dp[node][c]);

            for (int it : adj[node]) {

                // Propagate color frequencies
                for (int k = 0; k < 26; k++) {
                    dp[it][k] = max(dp[it][k], dp[node][k]);
                }

                indegree[it]--;

                if (indegree[it] == 0)
                    q.push(it);
            }
        }

        // Cycle detection
        if (cnt != n) return -1;

        return ans;
    }
};
class Solution {
public:
    long long minimumCost(string source, string target,
                          vector<char>& original,
                          vector<char>& changed,
                          vector<int>& cost) {

        const long long INF = 1e18;

        vector<vector<long long>> dist(
            26, vector<long long>(26, INF)
        );

        // Converting a character to itself costs nothing
        for (int i = 0; i < 26; i++) {
            dist[i][i] = 0;
        }

        // Initialize direct conversion costs
        for (int i = 0; i < cost.size(); i++) {
            int u = original[i] - 'a';
            int v = changed[i] - 'a';

            dist[u][v] = min(dist[u][v], 1LL * cost[i]);
        }

        // Floyd-Warshall
        for (int k = 0; k < 26; k++) {
            for (int i = 0; i < 26; i++) {
                for (int j = 0; j < 26; j++) {
                    dist[i][j] = min(dist[i][j],
                                     dist[i][k] + dist[k][j]);
                }
            }
        }

        long long ans = 0;

        for (int i = 0; i < source.size(); i++) {
            int u = source[i] - 'a';
            int v = target[i] - 'a';

            if (dist[u][v] == INF)
                return -1;

            ans += dist[u][v];
        }

        return ans;
    }
};
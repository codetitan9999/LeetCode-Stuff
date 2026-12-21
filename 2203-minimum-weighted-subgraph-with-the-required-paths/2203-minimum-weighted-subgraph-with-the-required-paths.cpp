class Solution {
public:
    const long long INF = 1e18;

    vector<long long> dijkstra(
        int src, vector<vector<pair<int,int>>>& adj) {

        int n = adj.size();
        vector<long long> dist(n, INF);

        priority_queue<pair<long long,int>,
                       vector<pair<long long,int>>,
                       greater<pair<long long,int>>> pq;

        dist[src] = 0;
        pq.push({0, src});

        while (!pq.empty()) {
            auto [d, node] = pq.top();
            pq.pop();

            if (d != dist[node]) continue;

            for (auto [v, wt] : adj[node]) {
                if (dist[v] > d + wt) {
                    dist[v] = d + wt;
                    pq.push({dist[v], v});
                }
            }
        }

        return dist;
    }

    long long minimumWeight(int n,
                            vector<vector<int>>& edges,
                            int src1, int src2, int dest) {

        vector<vector<pair<int,int>>> adj(n), rev(n);

        for (auto& e : edges) {
            int u = e[0], v = e[1], wt = e[2];

            adj[u].push_back({v, wt});
            rev[v].push_back({u, wt});
        }

        auto d1 = dijkstra(src1, adj);
        auto d2 = dijkstra(src2, adj);
        auto d3 = dijkstra(dest, rev);

        long long ans = INF;

        for (int i = 0; i < n; i++) {
            if (d1[i] == INF || d2[i] == INF || d3[i] == INF)
                continue;

            ans = min(ans, d1[i] + d2[i] + d3[i]);
        }

        return ans == INF ? -1 : ans;
    }
};
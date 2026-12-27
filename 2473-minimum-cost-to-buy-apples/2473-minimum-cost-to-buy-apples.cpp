class Solution {
public:
    vector<long long> dijkstras(int start , unordered_map<int , vector<pair<int,long long>>> & adj , int n) {
        vector<long long> dist(n , LLONG_MAX);
        priority_queue<pair<long long,int> , vector<pair<long long,int>> , greater<pair<long long,int>>> pq;
        dist[start] = 0LL;
        pq.push({0LL , start});

        while(!pq.empty()) {
            auto [d , node] = pq.top();
            pq.pop();
            if(d != dist[node]) continue;

            for(auto [adjNode , adjDist] : adj[node]) {
                long long newDist = d + adjDist;
                if(newDist < dist[adjNode]) {
                    dist[adjNode] = newDist;
                    pq.push({newDist , adjNode});
                }
            }
        }

        return dist;
    }
    vector<long long> minCost(int n, vector<vector<int>>& roads, vector<int>& appleCost, int k) {

        unordered_map<int , vector<pair<int, long long>>> adj;

        for(auto it : roads) {
            adj[it[0]-1].push_back({it[1]-1 , 1LL * (k+1) * it[2]});
            adj[it[1] - 1].push_back({it[0]-1 , 1LL* (k+1) * it[2]});
        }

        vector<long long> ans;
        for(int i = 0 ; i < n ; i++) {
            vector<long long> d = dijkstras(i , adj , n);
            long long mini = INT_MAX;
            for(int j = 0 ; j < d.size() ; j++) {
                if(d[j] != LLONG_MAX)
                mini = min(mini , d[j] + 1LL * appleCost[j]);
            }
            ans.push_back(mini);
        }

        return ans;
        
    }
};
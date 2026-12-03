
class Solution {
public:
    vector<int> topoSort(vector<vector<int>>& adj, vector<int> indegree) {
        int n = adj.size();
        queue<int> q;

        for (int i = 0; i < n; i++) {
            if (indegree[i] == 0)
                q.push(i);
        }

        vector<int> order;

        while (!q.empty()) {
            int u = q.front();
            q.pop();

            order.push_back(u);

            for (int v : adj[u]) {
                indegree[v]--;

                if (indegree[v] == 0)
                    q.push(v);
            }
        }

        if ((int)order.size() != n)
            return {};

        return order;
    }

    vector<int> sortItems(int n, int m, vector<int>& group,vector<vector<int>>& beforeItems) {
        // Give ungrouped items unique groups
        for (int i = 0; i < n; i++) {
            if (group[i] == -1)
                group[i] = m++;
        }

        vector<vector<int>> itemAdj(n);
        vector<vector<int>> groupAdj(m);

        vector<int> itemIndegree(n, 0);
        vector<int> groupIndegree(m, 0);

        // Build both dependency graphs
        for (int v = 0; v < n; v++) {
            for (int u : beforeItems[v]) {

                // Item dependency: u -> v
                itemAdj[u].push_back(v);
                itemIndegree[v]++;

                // Group dependency
                if (group[u] != group[v]) {
                    groupAdj[group[u]].push_back(group[v]);
                    groupIndegree[group[v]]++;
                }
            }
        }

        // Topological sort of items and groups
        vector<int> itemOrder =
            topoSort(itemAdj, itemIndegree);

        vector<int> groupOrder =
            topoSort(groupAdj, groupIndegree);

        if (itemOrder.size() != n || groupOrder.size() != m)
            return {};

        // Collect items in topological order per group
        vector<vector<int>> groupedItems(m);

        for (int item : itemOrder) {
            groupedItems[group[item]].push_back(item);
        }

        // Output groups in topological order
        vector<int> ans;

        for (int g : groupOrder) {
            for (int item : groupedItems[g]) {
                ans.push_back(item);
            }
        }

        return ans;
    }
};

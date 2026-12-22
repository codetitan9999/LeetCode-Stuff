class Solution {
public:
    char next(char c) {
        if(c == 'R') return 'B';
        if(c == 'B') return 'W';
        return 'R';
    }

    int findColoredRoot(vector<vector<int>>& edges, string colors) {
        int n = colors.size();

        vector<int> indegree(n, 0);
        vector<int> outdegree(n, 0);

        for(auto& it : edges) {
            int u = it[0];
            int v = it[1];

            if(colors[v] == next(colors[u])) {
                outdegree[u]++;
                indegree[v]++;
            }
            else if(colors[u] == next(colors[v])) {
                outdegree[v]++;
                indegree[u]++;
            }
            else {
                return -1;
            }
        }

        int root = -1;

        for(int i = 0; i < n; i++) {

            if(indegree[i] > 1 || outdegree[i] > 2)
                return -1;

            if(indegree[i] == 0) {
                if(root != -1)
                    return -1;

                root = i;
            }
        }

        return root;
    }
};
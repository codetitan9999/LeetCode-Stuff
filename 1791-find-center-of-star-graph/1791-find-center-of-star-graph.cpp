class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        vector<int> indegree(edges.size()+2 , 0);

        for(auto it : edges) {
            indegree[it[1]]++;
            indegree[it[0]]++;
        }

        for(int i = 0 ; i < indegree.size() ; i++) {
            if(indegree[i] == edges.size()) return i;
        }
        return 1;
    }
};
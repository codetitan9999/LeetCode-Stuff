class Solution {
    class DS {
        public:
        vector<int> parent;
        vector<int> size;
        DS(int n) {
            parent.resize(n+1);
            size.resize(n+1 , 1);
            for(int i = 0 ; i <= n ; i++) parent[i] = i;
        }

        int findParent(int u) {
            if(parent[u] == u) return u;
            return parent[u] = findParent(parent[u]);
        }

        bool unionsize(int u , int v) {
            int ul_u = findParent(u);
            int ul_v = findParent(v);

            if(ul_u == ul_v) return false;

            if(size[ul_u] > size[ul_v]) {
                parent[ul_v] = ul_u;
                size[ul_u] += size[ul_v];
            } else {
                parent[ul_u] = ul_v;
                size[ul_v] += size[ul_u];
            }
            return true;
        }
    };

public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {

        int n = s.length();

        DS ds(n);


        for(auto it : pairs) {
            ds.unionsize(it[0] , it[1]);
        }


        unordered_map<int, vector<int>> comp;

        for(int i = 0 ; i < n ; i++) {
            int ul = ds.findParent(i);
            comp[ul].push_back(i);
        }



  

        for(auto it : comp) {
            vector<int> indices = it.second , chars;

            for(int i = 0 ; i < indices.size() ; i++) {
                chars.push_back(s[indices[i]]);
            }

            sort(indices.begin() , indices.end());
            sort(chars.begin() , chars.end());

            for(int i = 0 ; i < indices.size() ; i++) {
                s[indices[i]] = chars[i];
            }
        }
        return s;
        
    }
};
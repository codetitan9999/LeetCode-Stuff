class Solution {
public:

    class DS {
        public:
        int n;
        vector<int> size , parent;

        DS(int n) {
            this->n = n;
            size.resize(n+1 , 1);
            parent.resize(n+1);
            for(int i = 0 ; i <= n ; i++) parent[i] = i;
        }

        int findParent(int u) {
            if(parent[u] == u) return u;

            return parent[u] = findParent(parent[u]);
        }

        bool unite(int u , int v) {
            int ul_u = findParent(u);
            int ul_v = findParent(v);
            if(ul_u ==ul_v) return false;

            if(size[ul_u] > size[ul_v]) {
                parent[ul_v] = ul_u;
                size[ul_u] += size[ul_v];
            } else {
                parent[ul_u] = ul_v;
                size[ul_v] += size[ul_u];
            }
            return true;
        }

        void reset(int u) {
            parent[u] = u;
            size[u] = 1;
        }
    };
    static bool cmp(vector<int> & a , vector<int> & b) {
        return a[2] < b[2];
    }
    vector<int> findAllPeople(int n, vector<vector<int>>& meetings, int firstPerson) {
        DS ds(n);

        ds.unite(0 , firstPerson);

        sort(meetings.begin() , meetings.end() , cmp);
        int i = 0;
        int m = meetings.size();

        while(i < m) {
            int t = meetings[i][2];
            int j = i;
            unordered_set<int> participants;

            while(j < m && meetings[j][2] == t) {
                int u = meetings[j][0];
                int v = meetings[j][1];
                participants.insert(u);
                participants.insert(v);
                ds.unite(u , v);
                j++;
            }
            i = j;

            vector<int> toreset;

            for(auto it : participants) {
                if(ds.findParent(it) != ds.findParent(0)) {
                    toreset.push_back(it);
                }
            }

            for(auto it : toreset) {
                ds.reset(it);
            }
        }


        vector<int> ans;
        for(int i = 0 ; i < n ; i++) {
            if(ds.findParent(i) == ds.findParent(0)) {
                ans.push_back(i);
            }
        }
        return ans;
        
    }
};
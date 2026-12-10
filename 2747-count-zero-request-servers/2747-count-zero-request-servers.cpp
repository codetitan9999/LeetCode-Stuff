class Solution {
public:
    static bool cmp1(vector<int> & a , vector<int> & b) {
        return a[1] < b[1];
    }
    static bool cmp2(vector<int> & a , vector<int> & b) {
        return a[0] < b[0];
    }
    vector<int> countServers(int n, vector<vector<int>>& logs, int x, vector<int>& queries) {

        int q = queries.size();
        vector<int> ans(q);
        vector<int> freq(n+1 , 0);

        vector<vector<int>> qs;
        for(int i = 0 ; i < q ; i++) {
            qs.push_back({ queries[i] - x , queries[i], i});
        }

        sort(logs.begin() , logs.end() , cmp1);
        sort(qs.begin() , qs.end() , cmp2);

        int left = 0 , right = 0;
        int active = 0;
        for(int i = 0 ; i < q ; i++) {
            int start = qs[i][0];
            int end = qs[i][1];
            int ind = qs[i][2];

            while(right < logs.size() &&  logs[right][1] <= end) {
                if(freq[logs[right][0]] == 0) {
                    active++;
                }
                freq[logs[right][0]]++;
                right++;
            }


            while(left < logs.size() && logs[left][1] < start) {
                freq[logs[left][0]]--;
                if(freq[logs[left][0]] == 0) {
                    active--;
                }
                
                left++;
            }


            ans[ind] = n- active;
        }
        return ans;
        
    }
};
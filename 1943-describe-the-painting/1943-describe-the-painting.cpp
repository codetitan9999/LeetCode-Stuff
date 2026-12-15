class Solution {
public:
    vector<vector<long long>> splitPainting(vector<vector<int>>& segments) {
        map<int , long long> mp;
        for(auto it : segments) {
            mp[it[0]] += it[2];
            mp[it[1]] -= it[2];
        }

        vector<vector<long long>> ans;

        long long sum = 0 , prev = 0;

        for(auto it : mp) {
            int curr = it.first;
            long long change = it.second;

            if(sum > 0) {
                ans.push_back({prev , 1LL*curr , sum});
            }
            sum += change;
            prev = 1LL*curr;

        } 
        return ans;
    }
};
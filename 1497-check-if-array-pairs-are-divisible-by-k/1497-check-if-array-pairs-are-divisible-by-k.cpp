class Solution {
public:
    bool canArrange(vector<int>& arr, int k) {
        int n = arr.size();
        unordered_map<int , int> mp;
        int cnt = 0;
        for(auto x : arr) {
            int rem = ((x%k) + k )%k;
            int req = ((k - rem) % k + k)%k;

            if(mp.count(req)) {
                cnt++;
                mp[req]--;
                if(mp[req] == 0) mp.erase(req); 
            } else {
                mp[rem]++;
            }
        }
        return (cnt == n/2);
        
    }
};
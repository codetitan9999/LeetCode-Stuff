class Solution {
public:
    int numPairsDivisibleBy60(vector<int>& time) {
        unordered_map<int,int> mp;
        int ans = 0;
        int k = 60;
        for(int i = 0 ; i < time.size() ; i++) {
            int rem = ((time[i] % k) + k )%k;
            int req = ((k-rem)%k + k) % k;
            ans += mp[req];
            mp[rem]++;
        }
        return ans;
    }
};
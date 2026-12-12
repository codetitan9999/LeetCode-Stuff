class Solution {
public:
    int minSubarray(vector<int>& nums, int p) {
        int n = nums.size();
        long long totSum = accumulate(nums.begin() , nums.end() , 0LL);
        int rem = ((totSum % p) + p ) % p;
        if(rem == 0) return 0;


        unordered_map<int , int> mp;
        mp[0] = -1;
        long long sum = 0; 
        int ans = n;
        for(int i = 0 ; i < n ; i++) {
            sum += nums[i];
            int r = ((sum % p ) + p ) % p;
            int req = ((r - rem)%p +p) % p;
            if(mp.count(req)) {
                ans = min(ans , i - mp[req]);
            }
            mp[r] = i; 

        }
        return ans == n ? -1 : ans;

    }
};
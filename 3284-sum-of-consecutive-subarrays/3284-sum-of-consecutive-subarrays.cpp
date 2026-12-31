class Solution {
    const int mod = 1e9+7;
public:
    int getSum(vector<int>& nums) {
        //formula is left[i] * nums[i] * right[i]
        int n = nums.size();
        vector<int> leftf(n , 1) , rightf(n , 1);
        vector<int> leftb(n , 1) , rightb(n , 1);
        for(int i = 1 ; i < n ; i++) {
            if(nums[i]-nums[i-1] == 1) {
                leftf[i] = leftf[i-1] + 1;
            }

            if(nums[i]-nums[i-1] == -1) {
                leftb[i] = leftb[i-1] + 1;
            }
        }


        for(int i = n-2 ; i >= 0 ; i--) {
            if(nums[i]-nums[i+1] == 1) {
                rightf[i] = rightf[i+1] + 1;
            }

            if(nums[i]-nums[i+1] == -1) {
                rightb[i] = rightb[i+1] + 1;
            }
        }




        long long ans = 0LL;

        for(int i = 0 ; i < n ; i++) {
            long long inc = (1LL*leftf[i]*rightb[i]) % mod;
            long long dec = (1LL*leftb[i]*rightf[i]) % mod;
            long long cnt = (inc + dec -1) % mod;
            ans = (ans + ((cnt) * nums[i]) % mod) % mod; 
        }

        return (ans) % mod;
        
    }
};
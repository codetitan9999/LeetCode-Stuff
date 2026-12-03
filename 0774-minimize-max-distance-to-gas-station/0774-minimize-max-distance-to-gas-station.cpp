class Solution {
public:
    int f(double mid , vector<int>& stations) {

        int cnt = 0;

        for(int i = 0 ; i < stations.size() - 1 ; i++) {
            int x = (1.0*stations[i+1]- 1.0*stations[i]) / mid;
            if((stations[i+1]- stations[i]) / mid == mid*x) x--;

            cnt+=x;
        }
        return cnt;
    }
    double minmaxGasDist(vector<int>& stations, int k) {

        double low = 0 , high = stations[stations.size() -1] - stations[0];
        double ans = 0.0;

        while((high-low) > 1e-6) {

            double mid = low + (high-low)/2.0;

            int cnt = f(mid , stations);

            if(cnt > k) {
                low = mid;
            } else {
                ans = mid;
                high = mid;
            }
        }
        return ans;
        
    }
};
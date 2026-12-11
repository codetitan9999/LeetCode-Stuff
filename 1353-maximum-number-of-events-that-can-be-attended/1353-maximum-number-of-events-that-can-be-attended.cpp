class Solution {
public:
    int maxEvents(vector<vector<int>>& events) {
        int day = 0;
        sort(events.begin() , events.end());
        priority_queue<int , vector<int> , greater<int>> pq;
        int ind = 0;
        int n = events.size();
        int ans = 0;
        while(ind < n || !pq.empty()) {


            if(pq.empty()) {
                day = max(day , events[ind][0]);
            }
            while(ind < n && events[ind][0] <= day) {
                pq.push({events[ind][1]});
                ind++;
            }
            

            while(!pq.empty() && pq.top() < day) {
                pq.pop();
            }

            if(!pq.empty()) {
                pq.pop();
                ans++;
                day++;
            }

        }
        return ans;

    }
};
class Solution {
public:
    int furthestBuilding(vector<int>& heights, int bricks, int ladders) {
        int n = heights.size();
        priority_queue<int , vector<int> , greater<int>> pq;

        int i = 0;
        while(i < n-1) {
            if(heights[i] >= heights[i+1]) {
                i++;
                continue;
            }

            int diff = heights[i+1] - heights[i];

            if(ladders) {
                i++;
                ladders--;
                pq.push(diff);
            } else {
                if(!pq.empty() && pq.top() < diff) {
                    if(bricks >= pq.top()) {
                        bricks -= pq.top();
                        pq.pop();
                        pq.push(diff);
                        i++;
                    } else {
                        return i;
                    }
                } else if(bricks >= diff) {
                    bricks -= diff;
                    i++;

                } else {
                    return i;
                }
            }
        }
        return i;

    }
};
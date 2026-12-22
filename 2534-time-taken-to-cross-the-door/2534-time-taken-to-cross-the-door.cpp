class Solution {
public:
    vector<int> timeTaken(vector<int>& arrival, vector<int>& state) {
        int n = arrival.size();

        queue<int> enter, exit;
        vector<int> ans(n);

        int i = 0, t = 0, prev = 1;

        while(i < n || !enter.empty() || !exit.empty()) {

            // Add everyone who has arrived
            while(i < n && arrival[i] <= t) {
                if(state[i] == 0)
                    enter.push(i);
                else
                    exit.push(i);

                i++;
            }

            // Nobody is waiting
            if(enter.empty() && exit.empty()) {
                t = arrival[i];
                prev = 1;
                continue;
            }

            // Give priority to exit
            if(!exit.empty() && (prev == 1 || enter.empty())) {
                ans[exit.front()] = t;
                exit.pop();
                prev = 1;
            }
            else {
                ans[enter.front()] = t;
                enter.pop();
                prev = 0;
            }

            t++;
        }

        return ans;
    }
};
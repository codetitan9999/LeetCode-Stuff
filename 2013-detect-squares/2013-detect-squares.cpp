class DetectSquares {
public:
    map<pair<int, int>, int> mp;

    DetectSquares() {
    }

    void add(vector<int> point) {
        mp[{point[0], point[1]}]++;
    }

    int getFreq(int x, int y) {
        auto it = mp.find({x, y});

        if(it == mp.end())
            return 0;

        return it->second;
    }

    int count(vector<int> point) {

        int x1 = point[0];
        int y1 = point[1];

        int ans = 0;

        for(auto& it : mp) {

            int x2 = it.first.first;
            int y2 = it.first.second;
            int freq = it.second;

            // Validate diagonal of a square
            if(x1 == x2 || y1 == y2)
                continue;

            if(abs(x2 - x1) != abs(y2 - y1))
                continue;

            // Count all possible combinations
            ans += freq *
                   getFreq(x1, y2) *
                   getFreq(x2, y1);
        }

        return ans;
    }
};
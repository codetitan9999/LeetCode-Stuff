class Solution {
public:
    int flipLights(int n, int presses) {
        n = min(n, 6);

        unordered_set<int> states;

        for (int mask = 0; mask < 16; mask++) {
            int cnt = __builtin_popcount(mask);

            if (cnt > presses || (presses - cnt) % 2 != 0)
                continue;

            int state = 0;

            for (int i = 1; i <= n; i++) {
                int bulb = 1;

                if (mask & 1)
                    bulb ^= 1;

                if ((mask & 2) && i % 2 == 0)
                    bulb ^= 1;

                if ((mask & 4) && i % 2 == 1)
                    bulb ^= 1;

                if ((mask & 8) && i % 3 == 1)
                    bulb ^= 1;

                state |= (bulb << (i - 1));
            }

            states.insert(state);
        }

        return states.size();
    }
};
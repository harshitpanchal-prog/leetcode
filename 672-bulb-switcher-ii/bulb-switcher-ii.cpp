
class Solution {
public:
    int flipLights(int n, int presses) {
        set<string> st;

        for(int mask = 0; mask < 16; mask++) {

            int cnt = __builtin_popcount(mask);

            // Check whether this combination is achievable
            if(cnt > presses || (presses - cnt) % 2 != 0)
                continue;

            string curr = "";

            for(int i = 1; i <= min(n, 6); i++) {

                int bulb = 1;

                // Button 1: All bulbs
                if(mask & 1)
                    bulb ^= 1;

                // Button 2: Even bulbs
                if((mask & 2) && i % 2 == 0)
                    bulb ^= 1;

                // Button 3: Odd bulbs
                if((mask & 4) && i % 2 == 1)
                    bulb ^= 1;

                // Button 4: Bulbs at positions 1, 4, 7...
                if((mask & 8) && (i - 1) % 3 == 0)
                    bulb ^= 1;

                curr += to_string(bulb);
            }

            st.insert(curr);
        }

        return st.size();
    }
};

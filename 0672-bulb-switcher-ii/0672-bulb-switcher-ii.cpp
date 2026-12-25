class Solution {
public:
    int flipLights(int n, int presses) {
        n = min(n, 6);
        set<int> s;

        for(int i = 0; i < 16; i++) {
            int cnt = __builtin_popcount(i);

            if(cnt <= presses && (presses - cnt) % 2 == 0) {
                int x = 0;

                for(int j = 0; j < n; j++) {
                    int b = 1;

                    if(i & 1) b ^= 1;
                    if((i & 2) && j % 2 == 1) b ^= 1;
                    if((i & 4) && j % 2 == 0) b ^= 1;
                    if((i & 8) && j % 3 == 0) b ^= 1;

                    if(b) x |= (1 << j);
                }
                s.insert(x);
            }
        }
        return s.size();
    }
};
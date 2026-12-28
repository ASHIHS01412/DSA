class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n + 1, 0);

        // Mark coverage of existing bulbs using difference array
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int L = max(0, i - lights[i]);
                int R = min(n - 1, i + lights[i]);

                diff[L]++;
                diff[R + 1]--;
            }
        }

        vector<bool> covered(n, false);

        int active = 0;

        for (int i = 0; i < n; i++) {
            active += diff[i];

            if (active > 0) {
                covered[i] = true;
            }
        }

        int ans = 0;

        // Greedy: cover every remaining position
        for (int i = 0; i < n; i++) {
            if (!covered[i]) {

                int j = min(n - 1, i + 1);

                int L = max(0, j - 1);
                int R = min(n - 1, j + 1);

                for (int k = L; k <= R; k++) {
                    covered[k] = true;
                }

                ans++;
            }
        }

        return ans;
    }
};

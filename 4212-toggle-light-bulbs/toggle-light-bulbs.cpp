class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        bool on[101] = {false};        // all bulbs off

        for (int x : bulbs) {
            on[x] = !on[x];            // flip bulb x
        }

        vector<int> ans;
        for (int i = 1; i <= 100; i++) {
            if (on[i]) {
                ans.push_back(i);      // bulb is on, save it
            }
        }
        return ans;
    }
};
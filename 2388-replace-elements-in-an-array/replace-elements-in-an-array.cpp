class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp;

        // Store each number and its index
        for (int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }

        // Perform the replacement operations
        for (int i = 0; i < operations.size(); i++) {
            int oldValue = operations[i][0];
            int newValue = operations[i][1];

            int idx = mp[oldValue];

            nums[idx] = newValue;

            mp.erase(oldValue);
            mp[newValue] = idx;
        }

        return nums;
    }
};
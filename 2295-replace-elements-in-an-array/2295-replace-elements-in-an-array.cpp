
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        unordered_map<int, int> mp;

        // Step 1: Store value -> index
        for (int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }

        // Step 2: Process operations
        for (auto &op : operations) {

            int oldVal = op[0];
            int newVal = op[1];

            // Find the index of oldVal
            int idx = mp[oldVal];

            // Replace in array
            nums[idx] = newVal;

            // Update HashMap
            mp.erase(oldVal);
            mp[newVal] = idx;
        }

        return nums;
    }
};

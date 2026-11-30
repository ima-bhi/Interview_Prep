class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> mp;
        mp.insert({nums[0], 0});
        // need 2 el to match target
        for (int i = 1; i < nums.size(); i++) {
            // find key in map
            int key = target - nums[i];
            if (mp.find(key) != mp.end()) {
                // key find
                return {i, mp[key]};
            }
            mp[nums[i]] = i;
        }
        return {};
    }
};
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        unordered_map<int, int> seen;
        for (int i = 0; i < n; i++) {
            if (seen.find(target - nums[i]) != seen.end()) {
                return {seen[target - nums[i]], i};
            } else {
                seen[nums[i]] = i;
            }
        }
        return {};
    }
};

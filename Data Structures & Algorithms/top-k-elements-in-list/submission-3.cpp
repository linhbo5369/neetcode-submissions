class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int, int> count;

        for (int x : nums) {
            count[x]++;
        }

        vector<vector<int>> buckets(n + 1);
        for (auto pair : count) {
            buckets[pair.second].push_back(pair.first);
        }

        vector<int> result;
        for (int i = n; i >= 1 && result.size() < k; i--) {
            for (int x : buckets[i]) {
                result.push_back(x);
                if (result.size() == k) {
                    break;
                }
            }
        }
        
        return result;
    }
};

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int, int> freq;
        vector<vector<int>> buckets(n + 1);
        vector<int> ans;

        for (int num : nums) {
            freq[num]++;
        }

        for (const auto& p : freq) {
            buckets[p.second].push_back(p.first);
        }

        for (int i = n; i >= 0; i--) {
            for (int bucket : buckets[i]) {
                if (ans.size() < k) {
                    ans.push_back(bucket);
                }
            }
        }

        return ans;
    }
};

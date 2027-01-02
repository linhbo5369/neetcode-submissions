class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();

        vector<vector<int>> buckets(n + 1);
        unordered_map<int, int> freq;
        vector<int> ans;
        
        for (int num : nums) {
            freq[num]++;
        }
        
        for (auto p : freq) {
            buckets[p.second].push_back(p.first);
        }
        
        for (int i = n; i >= 0; i--) {
            for (int bucket : buckets[i]) {
                if (ans.size() >= k) {
                    break;
                }
                ans.push_back(bucket);
            }
        }

        return ans;
    }
};

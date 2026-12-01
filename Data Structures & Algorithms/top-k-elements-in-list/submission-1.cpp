class Solution {
private:
    void sortPairs(vector<pair<int, int>>& a) {
        int n = a.size();
        for (int i = 0; i < n - 1; i++) {
            int maxId = i;
            for (int j = i + 1; j < n; j++) {
                if (a[maxId].second < a[j].second) {
                    maxId = j;
                }
            }
            if (maxId != i) {
                swap(a[maxId], a[i]);
            }
        }
    }
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int, int> seen;
        for (int i : nums) {
            seen[i]++;
        }
        vector<pair<int, int>> count;
        for (auto pair : seen) {
            count.push_back(pair);
        }
        sortPairs(count);
        vector<int> result;
        for (int i = 0; i < k; i++) {
            result.push_back(count[i].first);
        }
        return result;
    }
};

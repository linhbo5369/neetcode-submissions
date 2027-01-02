class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> group;
        for (string str : strs) {
            string key = str;
            sort(key.begin(), key.end());
            
            group[key].push_back(str);
        }

        vector<vector<string>> ans;
        for (auto g : group) {
            ans.push_back(g.second);
        }

        return ans;
    }
};

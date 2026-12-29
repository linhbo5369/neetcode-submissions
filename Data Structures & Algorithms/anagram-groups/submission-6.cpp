class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mp;
        vector<vector<string>> ans;

        for (string str : strs) {
            vector<int> seen(26, 0);
            string key = "";

            for (char c : str) {
                seen[c - 'a']++;
            }

            for (int v : seen) {
                key += "#" + std::to_string(v + 'a');
            }

            mp[key].push_back(str);
        }

        for (auto& p : mp) {
            ans.push_back(p.second);
        }

        return ans;
    }
};
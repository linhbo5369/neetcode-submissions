class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<int, int> seen;
        for (char c : s) {
            seen[c - 'a']++;
        }
        for (char c : t) {
            seen[c - 'a']--;
        }
        for (auto pair : seen) {
            if (pair.second != 0) {
                return false;
            }
        }
        return true;
    }
};

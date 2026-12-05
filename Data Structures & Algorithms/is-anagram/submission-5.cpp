class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) {
            return false;
        }
        unordered_map<int, int> seen;
        for (char c : s) {
            seen[c - 'a']++;
        }
        for (char c : t) {
            if (seen.find(c - 'a') == seen.end() || seen[c - 'a'] == 0) {
                return false;
            }
            seen[c - 'a']--;
        }
        return true;
    }
};

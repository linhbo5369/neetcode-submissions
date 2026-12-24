class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) {
            return false;
        }
        vector<int> seen(26, 0);
        for (char c : s) {
            seen[c - 'a']++;
        }
        for (char c : t) {
            if (seen[c - 'a'] == 0) {
                return false;
            }
            seen[c - 'a']--;
        }
        for (int v : seen) {
            if (v != 0) {
                return false;
            }
        }
        return true;
    }
};

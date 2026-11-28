class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) {
            return false;
        }

        unordered_map<char, int> seen;

        for (char c : s) {
            seen[c]++;
        }
        
        for (char c : t) {
            if (seen.find(c) == seen.end() || seen[c] == 0) {
                return false;
            }
            seen[c]--;
        }

        return true;
    }
};

class Solution {
public:

    string encode(vector<string>& strs) {
        string ans = "";
        for(string str : strs) {
            ans += to_string(str.size()) + '#' + str;
        }
        return ans;
    }

    vector<string> decode(string s) {
        vector<string> ans;

        int n = s.size();
        int i = 0;

        while (i < n) {
            int j = i;
            while (s[j] != '#') {
                j++;
            }

            int length = stoi(s.substr(i, j - i));
            ans.push_back(s.substr(j + 1, length));
            
            i = j + 1 + length;
        }

        return ans;
    }
};

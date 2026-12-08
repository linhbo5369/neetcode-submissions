class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> values(nums.begin(), nums.end());
        int answer = 0;

        for (int x : values) {
            if (values.count(x - 1) != 0) {
                continue;
            }

            int current = x;
            int length = 1;

            while (values.count(current + 1) != 0) {
                current++;
                length++;
            }

            if (length > answer) {
                answer = length;
            }
        }

        return answer;
    }
};

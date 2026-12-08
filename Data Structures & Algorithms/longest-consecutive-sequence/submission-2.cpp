class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int, int> seq;

        int longest = 0;
        for (auto& elem : nums) {
            if (seq[elem]) continue;
            seq[elem] = seq[elem - 1] + seq[elem + 1] + 1;
            seq[elem - seq[elem - 1]] = seq[elem];
            seq[elem + seq[elem + 1]] = seq[elem];
            longest = max(longest, seq[elem]);
        }
        return longest;
    }
};

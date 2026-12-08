class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> seen (nums.begin(), nums.end());
        int longest = 0;

        for (auto& elem : seen) {
            if (seen.contains(elem - 1)) continue;
            int len = 1;
            while (seen.contains(elem + len))
                len++;
            longest = std::max(longest, len);
        }

        return longest;
    }
};

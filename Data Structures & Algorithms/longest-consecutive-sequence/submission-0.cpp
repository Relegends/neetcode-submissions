class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> seenElem;
        unordered_map<int, int> sequences;

        for (auto& elem : nums) {
            if (seenElem.contains(elem)) continue;
            seenElem.insert(elem);
        }

        for (auto& elem : seenElem) {
            if (seenElem.contains(elem - 1)) continue;
            sequences[elem]++;
            int nextElem = elem + 1;
            while (seenElem.contains(nextElem))
            {
                sequences[elem]++;
                nextElem++;
            }
        }

        int longest = 0;
        for (auto [key, value] : sequences) {
            if (longest < value)
                longest = value;
        }

        return longest;
    }
};

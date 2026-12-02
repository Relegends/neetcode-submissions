class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::vector<int> sortedNums = nums;
        std::ranges::sort(sortedNums);
        for (int i = 1; i < nums.size(); i++)
        {
            if (sortedNums[i] == sortedNums[i - 1])
                return true;
        }
        return false;
    }
};
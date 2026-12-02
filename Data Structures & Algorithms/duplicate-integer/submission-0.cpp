class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> numsSet;
        numsSet.reserve(nums.size());
        for (int i : nums)
        {
            auto [it, inserted] = numsSet.insert(i);
            if (!inserted) return true;
        }
        return false;
    }
};
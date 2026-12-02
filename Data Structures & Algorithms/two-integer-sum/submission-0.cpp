class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int, int> restsMap;

        for (int i = 0; i < nums.size(); i++)
        {
            if (restsMap.contains(nums[i]))
            {
                return {restsMap[nums[i]], i};
            }
            
            restsMap[target - nums[i]] = i;
        }
    }
};

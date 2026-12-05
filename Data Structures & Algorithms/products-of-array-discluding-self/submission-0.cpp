class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> prefixes (nums.size(), 1);
        vector<int> suffixes (nums.size(), 1);

        for (int i = 1; i < nums.size(); i++)
            prefixes[i] = prefixes[i - 1] * nums[i - 1];

        for (int i = nums.size() - 2; i >= 0; i--)
            suffixes[i] = suffixes[i + 1] * nums[i + 1];

        vector<int> result (nums.size(), 0);

        for (int i = 0; i < nums.size(); i++)
            result[i] = prefixes[i] * suffixes[i];
        
        return result;
    }
};

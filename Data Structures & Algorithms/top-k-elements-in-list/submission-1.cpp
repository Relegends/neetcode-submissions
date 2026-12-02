class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> result;
        unordered_map<int, int> frequencyMap;
        vector<vector<int>> bucketSortVector(nums.size() + 1);

        for (int num : nums)
            frequencyMap[num]++;
        
        for (auto& [element, frequency] : frequencyMap)
            bucketSortVector[frequency].push_back(element);            
        
        for (int i = static_cast<int>(bucketSortVector.size() - 1); i >= 0; i--)
        {
            for (int n : bucketSortVector[i])
            {
                result.push_back(n);
                if (result.size() == k) 
                    return result;
            }
        }
        
        return result;
    }
};

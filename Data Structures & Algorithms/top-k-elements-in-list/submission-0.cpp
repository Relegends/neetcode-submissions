class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> result;
        unordered_map<int, int> frequencyMap;

        for (int i : nums)
            frequencyMap[i]++;

        vector<pair<int, int>> arr;
        for (auto& [element, frequency] : frequencyMap)
            arr.push_back({frequency, element});

        ranges::sort(arr, ranges::greater{});

        for (int i = 0; i < k; i++)
            result.push_back(arr[i].second);
        
        return result;
    }
};

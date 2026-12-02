class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> result;
        unordered_map<string, vector<string>> resultMap;

        for (const string& str: strs)
        {
            string frequencyMap(26, 0);
            for (char c : str)
                frequencyMap[c - 'a']++;
            
            resultMap[frequencyMap].push_back(str);
        }

        for (auto& [key, value] : resultMap)
        {
            result.push_back(std::move(value));
        }

        return result;
    }
};

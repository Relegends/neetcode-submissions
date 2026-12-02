class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> result;

        map<map<char, int>, int> stringsMaps;
        int indexVectorResult = -1;

        for (string str : strs)
        {
            map<char, int> currentStringMap;

            for (char i : str)
            {
                currentStringMap[i]++;
            }

            if (stringsMaps.contains(currentStringMap))
            {
                result[stringsMaps[currentStringMap]].push_back(str);
            }
            else
            {
                indexVectorResult++;
                stringsMaps[currentStringMap] = indexVectorResult;
                result.push_back({str});
            }
        }

        return result;
    }
};

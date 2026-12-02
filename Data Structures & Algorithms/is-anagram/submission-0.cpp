class Solution {
public:
    bool isAnagram(string s, string t) {
        std::unordered_map<char, int> stringMap;

        for (char c : s)
            stringMap[c]++;

        for (char c : t)
        {
            if (--stringMap[c] == 0)
                stringMap.erase(c);
        }

        if (stringMap.empty()) return true;

        return false;
        
    }
};

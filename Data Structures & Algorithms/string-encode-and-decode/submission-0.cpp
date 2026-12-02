class Solution {
public:

    string encode(vector<string>& strs) {
        string encodedString= "";
        for (const string& str: strs)
        {
            encodedString += (std::to_string(str.length()) + '#' + str);
        }
        return encodedString;
    }

    vector<string> decode(string s) {
        vector<string> decodedString;

        size_t i = 0;
        while (i < s.length() || s.find('#', i) != std::string::npos)
        {
            int numberLen = s.find('#', i) - i;
            int stringLen = std::stoi(s.substr(i, numberLen));
            decodedString.push_back(s.substr(i + numberLen + 1, stringLen));
            i += numberLen + stringLen + 1;
        }
        return decodedString;
    }
};

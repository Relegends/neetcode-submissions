class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        unordered_map<char, char> mp {{')','('}, {'}','{'}, {']','['}};
        
        if (mp.contains(s[0])) return false;
        
        st.push(s[0]);
        for (int i = 1; i < s.length(); i++) {
            auto it = mp.find(s[i]);
            if (it != mp.end())
            {
                if (st.empty()) return false;
                if (st.top() == it->second)
                    st.pop();
                else
                    return false;
            }
            else
                st.push(s[i]);
        }

        return (st.empty());
    }
};

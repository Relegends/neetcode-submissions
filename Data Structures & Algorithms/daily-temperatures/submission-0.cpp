class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        std::vector<int> result(temperatures.size(), 0);
        std::stack<pair<int, int>> st;

        for (int i = 0; i < temperatures.size(); i++) {
            if (st.empty())
                st.push({temperatures[i], i});
            else {
                while(!st.empty() && temperatures[i] > st.top().first) {
                    result[st.top().second] = i - st.top().second;
                    st.pop();
                }
                st.push({temperatures[i], i});
            }
        }
        return result;
    }
};

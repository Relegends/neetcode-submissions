class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        std::stack<std::pair<int, int>> st; //index, height

        int largest = 0;
        for (int i = 0; i < heights.size(); i++) {
            int leftBound = i;
            while (!st.empty() && heights[i] < st.top().second) {
                auto& [left, height] = st.top();
                int area = (i - left) * height;
                largest = std::max(largest, area);
                leftBound = left;
                st.pop();
            }
            st.emplace(leftBound, heights[i]);
        }

        while (!st.empty()) {
            int rightBound = heights.size();
            auto& [left, height] = st.top();
            int area = (rightBound - left) * height;
            largest = std::max(largest, area);
            st.pop();
        }

        return largest;
    }
};

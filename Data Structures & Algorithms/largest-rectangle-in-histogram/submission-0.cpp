class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        std::stack<std::pair<int, int>> monotonicStack; //index, height

        int largest = 0;
        for (int i = 0; i < heights.size(); i++) {
            int leftBound = i;
            while (!monotonicStack.empty() && heights[i] < monotonicStack.top().second) {
                auto& [left, height] = monotonicStack.top();
                int area = (i - left) * height;
                largest = std::max(largest, area);
                leftBound = left;
                monotonicStack.pop();
            }
            monotonicStack.emplace(leftBound, heights[i]);
        }

        while (!monotonicStack.empty()) {
            int rightBound = heights.size();
            auto& [left, height] = monotonicStack.top();
            int area = (rightBound - left) * height;
            largest = std::max(largest, area);
            monotonicStack.pop();
        }

        return largest;
    }
};

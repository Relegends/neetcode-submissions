class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        std::stack<float> times;
        std::vector<std::pair<int, int>> cars;

        cars.reserve(position.size());

        for (int i = 0; i < position.size(); i++) {
            cars.emplace_back(position[i], speed[i]);
        }

        std::sort(cars.rbegin(), cars.rend());

        for (auto& [position, speed] : cars) {
            float time = static_cast<float>(target - position) / speed;
            if (times.empty() || times.top() < time)
                times.push(time);
        }

        return times.size();
    }
};

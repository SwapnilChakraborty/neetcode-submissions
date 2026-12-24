class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int, int>> cars;
        for (int i = 0; i < position.size(); i++) {
            cars.push_back({position[i], speed[i]});
        }

        sort(cars.rbegin(), cars.rend()); // Sort by position descending

        vector<double> stack;
        for (auto& car : cars) {
            double time = (double)(target - car.first) / car.second;
            stack.push_back(time);
            // If the new car reaches earlier or at the same time as the one before, it joins the fleet
            if (stack.size() >= 2 && stack.back() <= stack[stack.size() - 2]) {
                stack.pop_back(); // They form one fleet, so remove the latest entry
            }
        }

        return stack.size(); // Number of fleets
    }
};

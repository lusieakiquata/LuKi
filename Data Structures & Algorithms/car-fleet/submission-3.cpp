class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int, int>> cars;
        for(int i = 0; i < position.size(); i++){
            cars.push_back({position[i], speed[i]});
        }
    sort(cars.begin(), cars.end());
        int ruslt = 0;
        double max_time = 0.0;
        for(int i = cars.size() - 1; i >=0; i--){
            double time = (double)(target - cars[i].first)/ cars[i].second;
            if (time > max_time){
                ruslt ++;
                max_time = time;
            }
        }
        return ruslt;
    }
};

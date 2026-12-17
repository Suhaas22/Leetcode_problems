class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {

        stack<double> st;

        vector<pair<int, int>> pos_speed; // {positions, speed}

        int n = position.size();

        for(int i = 0; i < n; i++) {

            pos_speed.push_back({position[i], speed[i]});
        }

        sort(pos_speed.begin(), pos_speed.end(), 
        [](const auto &a, const auto &b) {
            return a.first > b.first;
        });

        for(int i = 0; i < n; i++){

            int init_pos = pos_speed[i].first;
            int speed = pos_speed[i].second;

            double time = (double)(target - init_pos) / speed;

            if(st.empty() || time > st.top()){
                st.push(time);
            }
        }

        return st.size();

    }
};
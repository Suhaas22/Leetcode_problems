class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        
        int total = 0;
        int curr = 0;
        int start_idx = 0;

        for(int i = 0; i < gas.size(); i++){

            int diff = gas[i] - cost[i];

            total += diff;
            curr += diff;

            if(curr < 0){
                curr = 0;
                start_idx = i + 1;
            }
        }

        return total >= 0 ? start_idx : -1;
    }
};
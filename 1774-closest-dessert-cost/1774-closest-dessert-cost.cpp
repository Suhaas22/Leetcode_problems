class Solution {
public:
    void solve(int topping_ind, int accum_cost, vector<int> &toppingCosts, int &closest_value, int target){

        if(abs(accum_cost - target) < abs(closest_value - target) || 
        abs(accum_cost - target) == abs(closest_value - target) && accum_cost < closest_value){
            closest_value = accum_cost;
        }

        if(accum_cost > target || topping_ind == toppingCosts.size()){
            return;
        }

        // take none

        solve(topping_ind + 1, accum_cost, toppingCosts, closest_value, target);

        // take one

        solve(topping_ind + 1, accum_cost + toppingCosts[topping_ind], toppingCosts, closest_value, target);

        // take two

        solve(topping_ind + 1, accum_cost + 2 * toppingCosts[topping_ind], toppingCosts, closest_value, target);
    }
    int closestCost(vector<int>& baseCosts, vector<int>& toppingCosts, int target) {

        int closest_value = baseCosts[0];
        
        for(int basecost : baseCosts){
            solve(0, basecost, toppingCosts, closest_value, target);
        }

        return closest_value;

    }
};
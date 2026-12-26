class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {

        sort(bulbs.begin(), bulbs.end());

        int n = bulbs.size();

        int ind = 0;

        vector<int> res;

        while(ind < n) {

            int j = ind;

            while(j < n && bulbs[j] == bulbs[ind]){
                j++;
            }

            int samecount = j - ind;

            if(samecount & 1) {
                res.push_back(bulbs[ind]);
            }

            ind = j;
        }

        return res;
    }
};
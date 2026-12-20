class Solution {
public:
    void solve(int curr_ind, int &res, string &curr, vector<bool> &used, string &tiles) {

        if(curr_ind == tiles.size()) return;

        for(int i = 0; i < tiles.size(); i++) {

            if(used[i]) continue;

            if(i > 0 && tiles[i] == tiles[i - 1] && !used[i - 1]) {
                continue;
            }

            used[i] = true;

            curr.push_back(tiles[i]);

            res++;

            solve(curr_ind + 1, res, curr, used, tiles);

            curr.pop_back();
            used[i] = false;
        }
    }
    int numTilePossibilities(string tiles) {
        
        sort(tiles.begin(), tiles.end());

        string curr = "";
        vector<bool> used(tiles.size(), false);

        int res = 0;

        solve(0, res, curr, used, tiles);

        return res;
    }
};
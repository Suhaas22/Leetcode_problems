class Solution {
public:
    void solve(int i, int j, int &res, int count, int &total, vector<vector<int>> &grid, vector<vector<bool>> &visited) {

        if(grid[i][j] == 2) {

            if(total == count) {
                res++;
            }

            return;
        }

        visited[i][j] = true;

        int m = grid.size();
        int n = grid[0].size();

        vector<int> drow = {0, -1, 0, +1};
        vector<int> dcol = {+1, 0, -1, 0};

        for(int k = 0; k < 4; k++) {

            int nrow = i + drow[k];
            int ncol = j + dcol[k];

            if(nrow >= 0 && nrow < m && ncol >= 0 && ncol < n && !visited[nrow][ncol] && grid[nrow][ncol] != -1) {

                solve(nrow, ncol, res, count + 1, total, grid, visited);
            }
        }

        visited[i][j] = false;
    }
    int uniquePathsIII(vector<vector<int>>& grid) {
        
        int m = grid.size();
        int n = grid[0].size();

        vector<vector<bool>> visited(m, vector<bool>(n, false));

        pair<int, int> start_idx;

        int total = 0;

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                if(grid[i][j] == 1){
                    start_idx = {i, j};
                }

                if(grid[i][j] != -1) {
                    total++;
                }
            }
        }

        int res = 0;

        solve(start_idx.first, start_idx.second, res, 1, total, grid, visited);

        return res;
    }
};
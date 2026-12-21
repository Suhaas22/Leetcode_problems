class Solution {
public:
    void solve(int i, int j, int currgold, int &ans, vector<vector<int>> &grid, vector<vector<bool>> &visited) {

        int m = grid.size();
        int n = grid[0].size();

        ans = max(ans, currgold);

        vector<int> drow = {-1, 0, +1, 0};
        vector<int> dcol = {0, +1, 0, -1};

        visited[i][j] = true;

        for(int k = 0; k < 4; k++) {

            int nrow = drow[k] + i;
            int ncol = dcol[k] + j;

            if(nrow >= 0 && nrow < grid.size() && ncol >= 0 && ncol < grid[0].size() && 
                !visited[nrow][ncol] && grid[nrow][ncol] != 0) {

                solve(nrow, ncol, currgold + grid[nrow][ncol], ans, grid, visited);
            }
        }

        visited[i][j]= false;

    }
    int getMaximumGold(vector<vector<int>>& grid) {
        
        int m = grid.size();
        int n = grid[0].size();

        vector<vector<bool>> visited(m, vector<bool>(n, false));

        int ans = 0;

        for(int i = 0; i < m; i++){

            for(int j = 0; j < n; j++){


                if(grid[i][j] == 0){
                    continue;
                }

                solve(i, j, grid[i][j], ans, grid, visited);

            }
        }

        return ans;
    }
};
class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& points) {

        int count = 1;

        sort(points.begin(), points.end(), [](const vector<int> &a, const vector<int> &b){
            return a[1] < b[1];
        });

        int n = points.size();

        int prevbound = points[0][1];

        for(int i = 1; i < n; i++) {

            if(points[i][0] > prevbound) {

                count++;

                prevbound = points[i][1];
            } 
        }

        return count;
    }
};
class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        
        // find the number of non-overlapping intervals, then total - result is the answer

        sort(intervals.begin(), intervals.end(), [](vector<int> &a, vector<int> &b){
            return a[1] < b[1];
        });

        int n = intervals.size();

        if(n == 0) return 0;

        int lastending = intervals[0][1];

        int count = 1;

        for(int i = 1; i < n; i++){

            if(intervals[i][0] >= lastending){

                count++;

                lastending = intervals[i][1];
            }
        }

        return n - count;
    }
};
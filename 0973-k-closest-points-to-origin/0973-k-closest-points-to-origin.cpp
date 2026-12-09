class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {

        int n = points.size();

        priority_queue<pair<long long, int>> pq;

        for(int i = 0; i < n; i++){

            int x = points[i][0];
            int y = points[i][1];

            long long dist = 1LL * x * x + 1LL * y * y;

            pq.push({dist, i});

            if(pq.size() > k){
                pq.pop();
            }
        }

        vector<vector<int>> res;

        while(pq.size() > 0){

            int index = pq.top().second;
            pq.pop();

            res.push_back(points[index]);
        }

        return res;
    }
};
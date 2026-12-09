class Solution {
public:
    vector<int> getOrder(vector<vector<int>>& tasks) {
        
        int n = tasks.size();

        vector<vector<int>> sorted_tasks;

        for(int i = 0; i < n; i++){

            //{enqueue_time, processing_time, index}
            sorted_tasks.push_back({tasks[i][0], tasks[i][1], i});
        }

        sort(sorted_tasks.begin(), sorted_tasks.end());

        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        //{processing_time, index}

        vector<int> res;

        long long time = 0;
        int i = 0;


        while(i < n || !pq.empty()){

            // forwarding time as CPU is idle and there are no tasks available
            if(pq.empty() && time < sorted_tasks[i][0]){
                time = sorted_tasks[i][0];
            }

            // gathering all the available tasks into priority queue
            while(i < n && time >= sorted_tasks[i][0]){

                pq.push({sorted_tasks[i][1], sorted_tasks[i][2]});

                i++;
            }

            int task_chosen = pq.top().second;
            int process_time_task_chosen = pq.top().first;
            pq.pop();

            res.push_back(task_chosen);

            time += process_time_task_chosen;
        }

        return res;

    }
};
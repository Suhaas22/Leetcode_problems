class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        
        priority_queue<int, vector<int>> pq;

        for(int stone : stones){
            pq.push(stone);
        }

        while(pq.size() > 1){
            int top_el = pq.top();
            pq.pop();

            int sec_el = pq.top();
            pq.pop();

            int diff = top_el - sec_el;

            if(diff > 0){
                pq.push(diff);
            }
        }

        return pq.size() == 1 ? pq.top() : 0;
    }
};
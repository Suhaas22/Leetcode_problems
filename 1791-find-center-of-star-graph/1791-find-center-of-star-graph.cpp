class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {

        int n = edges.size() + 1;
        
        unordered_map<int, vector<int>> adj;

        for(auto it : edges) {

            int u = it[0];
            int v = it[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        int res = -1;

        for(auto var : adj) {

            if(var.second.size() == n - 1) {
                res = var.first;
                break;
            }
        }

        return res;
    }
};
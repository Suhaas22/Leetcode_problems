class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        
        unordered_map<string, int> freq;

        for(auto str : arr) {
            freq[str]++;
        }

        int dist_count = 0;

        for(auto str : arr) {

            if(freq[str] > 1) {
                continue;
            }

            dist_count++;


            if(dist_count == k) {
                return str;
            }
        }

        return "";
    }
};
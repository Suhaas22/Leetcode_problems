class Solution {
public:
    bool check(string str, string subseq){

        int m = str.size();
        int n = subseq.size();

        int i = 0;
        int j = 0;

        while(i < m){

            if(str[i] == 'X') {
                i++;
                continue;
            }

            if(subseq[j] == str[i]){
                j++;
            }

            i++;
        }

        return j == n;
    }

    int maximumRemovals(string s, string p, vector<int>& removable) {

        string copy = s;
        
        int low = 0;
        int high = removable.size() - 1;

        int res = 0;

        while(low <= high) {

            int mid = low + (high - low) / 2;

            for(int i = 0; i <= mid; i++){
                copy[removable[i]] = 'X';
            }

            if(check(copy, p)) {
                res = mid + 1;

                low = mid + 1;
            } else {
                high = mid - 1;
            }

            copy = s;

        }

        return res;
    }
};
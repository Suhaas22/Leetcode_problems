class Solution {
public:
    void solve(int curr_idx, int parts, string &curr, string &s, vector<string> &ans) {

        if(parts == 4) {

            if(curr_idx == s.size()) {
                ans.push_back(curr);
            }

            return;
        }

        int remaining_letters = s.size() - curr_idx;
        int remaining_parts = 4 - parts;

        // to ensure each segment is of length 1 to 3

        if(remaining_letters < remaining_parts || remaining_letters > 3 * remaining_parts){
            return;
        }

        int num = 0;

        for(int len = 1; len <= 3 && len + curr_idx <= s.size(); len++) {

            // leading zeros check
            if(len > 1 && s[curr_idx] == '0') break;

            num = num * 10 + (s[curr_idx + len - 1] - '0');

            if(num > 255) break;

            int oldsize = curr.size();

            if(parts > 0) curr.push_back('.');

            curr.append(s, curr_idx, len);

            solve(curr_idx + len, parts + 1, curr, s, ans);

            curr.resize(oldsize);
        }

    }
    vector<string> restoreIpAddresses(string s) {
        
        string curr = "";
        vector<string> ans;

        solve(0, 0, curr, s, ans);

        return ans;

        
    }
};
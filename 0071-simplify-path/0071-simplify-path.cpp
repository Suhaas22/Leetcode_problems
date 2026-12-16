class Solution {
public:
    string simplifyPath(string path) {
        
        vector<string> st;
        int n = path.size();

        string curr = "";

        for(int i = 0; i <= n; i++) {

            if(i == n || path[i] == '/') {

                if(curr == "." || curr == "") {

                    // ignoring the empty string and single period('.') case
                }

                else if(curr == ".."){

                    if(!st.empty()){
                        st.pop_back();
                    }
                }

                else {
                    st.push_back(curr);
                }

                curr = "";

            }

            else {
                curr += path[i];
            }
        }

        string res = "";

        for(string dir : st) {

            res += "/" + dir;
        }

        return res.empty() ? "/" : res;
    }
};
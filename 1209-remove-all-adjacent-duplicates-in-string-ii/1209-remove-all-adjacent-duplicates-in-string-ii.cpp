class Solution {
public:
    string removeDuplicates(string s, int k) {
        
        vector<pair<char, int>> st; // {character, frequency}

        for(char ch : s) {

            if(!st.empty() && st.back().first == ch) {
                
                st.back().second++;
            }

            else {

                st.push_back({ch, 1});
            }

            if(st.back().second == k) {

                st.pop_back();
            }
        }

        string res = "";

        for(auto p : st) {

            res.append(p.second, p.first);
        }

        return res;
    }
};
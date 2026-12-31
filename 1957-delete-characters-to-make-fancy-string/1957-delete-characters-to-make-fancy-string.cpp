class Solution {
public:
    string makeFancyString(string s) {

        int n = s.size();

        if(n <= 1) return s;
        
        string res = s.substr(0, 2);
        char prev = s[0];

        for(int i = 2; i < n; i++) {

            if(s[i] == res.back() && s[i] == prev){
                continue;
            }

            prev = res.back();
            res += s[i];
        }

        return res;
    }
};
class Solution {
public:
    string minRemoveToMakeValid(string s) {
        
        int openbraces = 0;

        string temp = "";

        for(char ch : s) {

            if(ch == '(') {
                openbraces++;
            }

            else if(ch == ')') {

                if(openbraces == 0) {
                    continue;
                }

                openbraces--;
            }

            temp += ch;
        }

        string res = "";

        int n = temp.size();

        for(int i = n - 1; i >= 0; i--) {

            if(temp[i] == '(' && openbraces > 0) {

                openbraces--;

            } else {

                res += temp[i];
            }
        }

        reverse(res.begin(), res.end());

        return res;
    }
};
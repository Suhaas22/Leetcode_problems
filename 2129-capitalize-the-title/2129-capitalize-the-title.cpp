class Solution {
public:
    void capitalize(string &word) {

        int n = word.size();

        if(n <= 2){

            for(int i = 0; i < n; i++){

                if(word[i] >= 65 && word[i] <= 90) {
                    word[i] = word[i] + 32;
                }
            }
        }

        else {

            if(word[0] >= 97 && word[0] <= 122) {
                word[0] = word[0] - 32;
            }

            for(int i = 1; i < n; i++) {

                if(word[i] >= 65 && word[i] <= 90) {
                    word[i] = word[i] + 32;
                }
            }
        }
    }
    string capitalizeTitle(string title) {

        stringstream ss(title);
        string word;

        string res;

        while(ss >> word){

            capitalize(word);
            res += word + " ";
        }

        res.pop_back();

        return res;
    }
};
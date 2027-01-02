class Solution {
public:
    int secondHighest(string s) {

        int largest = -1;
        int sec_largest = -1;
        
        for(char ch : s){

            if(ch >= 65 && ch <= 90 || (ch >= 97 && ch <= 122)) {
                continue;
            }

            int dig = ch - '0';

            if(dig > largest) {

                sec_largest = largest;
                largest = dig;
            }

            else if(dig < largest && dig > sec_largest){
                sec_largest = dig;
            }
        }

        return sec_largest;
    }
};
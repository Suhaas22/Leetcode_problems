class Solution {
public:
    int firstMatchingIndex(string s) {

        int right = s.size() - 1;
        int left = 0;

        while(left <= right){

            if(s[left] == s[right]){
                return left;
            }

            left++;
            right--;
        }

        return -1;


    }
};
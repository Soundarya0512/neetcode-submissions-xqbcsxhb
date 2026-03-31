class Solution {
public:
    int lengthOfLastWord(string s) {
        int sum = 0;
        bool flag = 0;
        int index1 = -1;
        int index2 = -1;
        for(int i = s.length() -1; i >= 0; i--){
            if( (s[i] != ' ') && (flag == 0) ){
                flag = 1;
                index1 = i;
            }
            else if((flag == 1)  && (s[i] == ' ')){
                index2 = i;
                break;
            }
        }
        return (index1 - index2);
    }
};
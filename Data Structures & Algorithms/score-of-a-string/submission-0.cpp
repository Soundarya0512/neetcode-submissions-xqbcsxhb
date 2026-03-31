class Solution {
public:
    int scoreOfString(string s) {
        int sum = 0;
        for(int i = 0 ; i < s.size() ; i++){
            if(i > 0){
                if((int)s[i] > (int) s[i-1]){
                    sum = sum + ( (int)s[i] - (int)s[i-1]);
                }
                else{
                    sum = sum + ( (int)s[i-1] - (int)s[i]);
                }
            }
        }
        return sum;
    }
};
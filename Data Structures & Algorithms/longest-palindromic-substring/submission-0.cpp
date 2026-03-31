class Solution {
public:
    string longestPalindrome(string s) {
        int maxlen= 0;
        string res="";
        for(int i = 0; i < s.size(); i++){
            for(int j = i; j < s.size(); j++){
                int l = i;
                int r = j;

                while(l < r && (s[l] == s[r])){
                    l++;
                    r--;
                }

                if((l >= r) && maxlen < j -i + 1){
                    res = s.substr(i, j-i+1);
                    maxlen = j- i +1;
                }

            }
        }

        return res;
    }
};

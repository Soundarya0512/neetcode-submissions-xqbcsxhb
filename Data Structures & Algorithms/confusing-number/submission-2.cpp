class Solution {
public:
    bool confusingNumber(int n) {
       unordered_map<int, int>dupmap;
       int rev  = 0;
       int m = n;
       dupmap[0] = 0;
       dupmap[1] = 1;
       dupmap[6] = 9;
       dupmap[8] = 8;
       dupmap[9] = 6;

       while(n != 0){
            int digit = n %10;
            if(dupmap.find(digit) == dupmap.end()){
                return false;
            }
            rev = (rev * 10) + dupmap[digit];
            n = n/10;
        }
        return rev != m;


    }
};

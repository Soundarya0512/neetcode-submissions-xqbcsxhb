class Solution {
public:
    int hammingWeight(uint32_t n) {
        int no_of_ones = 0;
        while(n > 0){
            no_of_ones += (n & 1);
            n = n >> 1;
        }
        return no_of_ones;
    }
};

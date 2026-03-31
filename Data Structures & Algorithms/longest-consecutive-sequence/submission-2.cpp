class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> numset(nums.begin(), nums.end());
        int length = 0;
        int max_len = 0;
        for(int num : nums){
            if(numset.find(num-1) == numset.end()){
                length = 1;
                while(numset.find(num+length) != numset.end()){
                    length++;
                }
                max_len = max(max_len, length);
            }
        }
        return max_len;
    }
};

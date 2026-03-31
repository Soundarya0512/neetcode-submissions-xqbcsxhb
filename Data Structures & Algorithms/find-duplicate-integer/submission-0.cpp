class Solution {
public:
    int findDuplicate(vector<int>& nums) {
       unordered_map<int, int>dupmap;

       for(int i = 0; i < nums.size(); i++){
        dupmap[nums[i]]++;
       } 

        for(const auto &[key, value] : dupmap){
            if(value > 1){
                return key;
            }
        }

        return -1;
    }
};

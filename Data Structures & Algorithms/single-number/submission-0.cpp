class Solution {
public:
    int singleNumber(vector<int>& nums) {
        unordered_map<int, int> dupmap;
        for(int i = 0; i < nums.size(); i++){
            dupmap[nums[i]]++;
        }

        for(const auto &[key, val] : dupmap){
            if(val < 2){
                return key;
            }
        }
        return -1;
    }
};

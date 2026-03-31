class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int, int> dupmap;
        for(int i = 0; i < nums.size(); i++){
            dupmap[nums[i]]++;
            if(dupmap[nums[i]] > 1){
                return true;
            }
        }
        return false;
    }
};
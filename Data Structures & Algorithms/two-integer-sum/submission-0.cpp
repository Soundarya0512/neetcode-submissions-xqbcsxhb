class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int>dupmap;
        for(int i = 0; i  < nums.size(); i++){
            if(dupmap.find(target - nums[i]) != dupmap.end()){
                if(i <  dupmap[target - nums[i]]){
                    return {i, dupmap[target - nums[i]]};
                }
                else{
                    return {dupmap[target - nums[i]], i};
                }
            }
            dupmap[nums[i]] = i;
        }
        return {-1};
    }
};

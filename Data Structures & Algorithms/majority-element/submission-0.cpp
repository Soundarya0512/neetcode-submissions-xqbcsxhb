class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int, int> dupmap;
        for(int num : nums){
            dupmap[num]++;
            if(dupmap[num] > (nums.size()/2)){
                return num;
            }
        }
        return -1;
    }
};
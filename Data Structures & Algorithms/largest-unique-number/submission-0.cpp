class Solution {
public:
    int largestUniqueNumber(vector<int>& nums) {
        int largest = -1;
        unordered_map<int, int>dupmap;
        for(int i = 0; i < nums.size(); i++){
            dupmap[nums[i]]++;
        }
        for(int i = 0; i < nums.size(); i++){
            if(dupmap[nums[i]] == 1){
                largest = max(largest, nums[i]);
            }
        }
        return largest;
    }
};

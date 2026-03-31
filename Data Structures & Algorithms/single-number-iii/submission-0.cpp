class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
      unordered_map<int, int> dupmap;
      vector<int> res;

      for(int i = 0; i < nums.size(); i++){
        dupmap[nums[i]]++;
      }

      for(const auto &[key, value] : dupmap){
        if(value == 1){
            res.push_back(key);
        }
      }
      return res;
    }
};
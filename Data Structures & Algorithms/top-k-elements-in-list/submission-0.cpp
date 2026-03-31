class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> dupmap;
        vector<vector<int>> result(nums.size() + 1);
        vector<int> res;
        for(int k : nums){
            dupmap[k]++;
        }

        for(const auto &[key, value] : dupmap){
            result[value].push_back(key);
        }

        for(int i = result.size() - 1; i >= 0 && res.size() < k; i--){
            for (int num : result[i]) {
                res.push_back(num);
                if (res.size() == k) break;
            }
        }
        return res;

    }
};

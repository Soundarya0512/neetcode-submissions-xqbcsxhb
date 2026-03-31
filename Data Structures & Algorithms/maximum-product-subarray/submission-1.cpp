class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int currmax = nums[0];
        int currmin = nums[0];
        int maxprod = nums[0];

        for(int i = 1; i < nums.size(); i++){
            int temp = currmax;
            currmax = max({nums[i], currmax * nums[i], currmin * nums[i]});
            currmin = min({nums[i], temp * nums[i], currmin * nums[i]});
            maxprod  = max(maxprod, currmax);
        }
        return maxprod;
    }
};

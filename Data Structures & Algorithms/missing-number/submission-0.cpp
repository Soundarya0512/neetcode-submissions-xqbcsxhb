class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        int sum = 0;
        int sum_of_n = (n*(n+1))/2;

        for(int i = 0; i < n; i++){
            sum = sum + nums[i];
        }
        return sum_of_n - sum;
    }
};

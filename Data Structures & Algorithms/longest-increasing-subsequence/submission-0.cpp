class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        vector<int>Lis(nums.size(), 1);
        for(int i = nums.size() -1 ; i >= 0; i--){
            for(int j = i + 1; j < nums.size(); j++){
                if(nums[i] < nums[j]){
                    Lis[i] = max(Lis[i] , 1+ Lis[j]); 
                }
            } 
        }

        return *max_element(Lis.begin(), Lis.end());
    }
};

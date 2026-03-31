class Solution {
public:
    void swap(vector<int>& nums, int left, int right){
        while(left < right){
            int temp = nums[left];
            nums[left] = nums[right];
            nums[right] = temp;
            left++;
            right--;
        }


    }
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        if(k > n){
            k = k % n;
        }
        swap(nums, n- k, n -1);
        swap(nums, 0, n-k-1);
        swap(nums, 0, n-1);
        
    }
};
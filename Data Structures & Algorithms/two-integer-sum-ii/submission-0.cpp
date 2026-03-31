class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        unordered_map<int, int> dupmap;

        for(int i = 0; i < numbers.size(); i++){
            if(dupmap.find(target - numbers[i]) != dupmap.end()){
                if(i + 1 > dupmap[target-numbers[i]]+1){
                    return {dupmap[target-numbers[i]]+1, i+1};
                }
                else{
                    return {i+1, dupmap[target-numbers[i]]+1};

                }
            }
            dupmap[numbers[i]] = i;
        }
        return {-1};
    }
};

class Solution {
public:
    int countElements(vector<int>& arr) {
        unordered_map<int, int>dupmap;
        int count = 0;
        for(int num : arr){
            dupmap[num]++;
        }
        for(int num : arr){
            if(dupmap.find(num+1) != dupmap.end()){
                count++;
            }
        }
        return count;
    }
};

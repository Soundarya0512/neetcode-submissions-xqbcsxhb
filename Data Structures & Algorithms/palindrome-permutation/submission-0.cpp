class Solution {
public:
    bool canPermutePalindrome(string s) {
        unordered_map<char, int>dupmap;
        int count = 0;
        for(int i = 0; i < s.size(); i++){
            dupmap[s[i]]++;
        }

        for(const auto &[key, val] : dupmap){
            if(val%2 != 0){
                count++;
            }

        }

        return count<=1;
    }
};

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int>dupmap;
        int l = 0;
        int r = 0;
        int maxlen = 0;
        for(int r = 0; r < s.size(); r++){
            dupmap[s[r]]++;

            while(dupmap[s[r]] > 1){

                dupmap[s[l]]--;
                l++;
            }
            maxlen = max(maxlen, r-l+1);
        }
        return maxlen;
    }
};

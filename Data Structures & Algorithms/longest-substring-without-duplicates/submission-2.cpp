class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int>dupmap;
        int l = 0;
        int r = 0;
        int maxlen = 0;
        for(int r = 0; r < s.size(); r++){
            if(dupmap.find(s[r]) != dupmap.end()){
                l = max(dupmap[s[r]]+1, l);
            }
            dupmap[s[r]] = r;
            maxlen = max(maxlen, r -l +1);
        }
        return maxlen;
    }
};


class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) return false;
        unordered_map<char, int>dupmap;
        for(int i = 0; i < s.size(); i++){
            dupmap[s[i]]++;
        }
        for(int i = 0; i < t.size(); i++){
            dupmap[t[i]]--;
        }

        for (auto const& [key, val] : dupmap) {
            if (val != 0) return false;
        }
        return true;
    }
};

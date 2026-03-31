from collections import defaultdict
class Solution:
    def groupAnagrams(self, strs: List[str]) -> List[List[str]]:
        group=defaultdict(list)

        for word in strs:
            freq={}
            for ch in word:
                freq[ch]= freq.get(ch, 0) + 1

            key=tuple(sorted(freq.items()))

            group[key].append(word)
        
        return list(group.values())


            


        

        
from collections import defaultdict
class Solution:
    def groupAnagrams(self, strs: List[str]) -> List[List[str]]:
        group=defaultdict(list)

        for word in strs:
            freq={}
            for ch in word:
                if ch in freq:
                    freq[ch]+=1
                else:
                    freq[ch]=1

            key=tuple(sorted(freq.items()))

            group[key].append(word)
        
        return list(group.values())


            


        

        
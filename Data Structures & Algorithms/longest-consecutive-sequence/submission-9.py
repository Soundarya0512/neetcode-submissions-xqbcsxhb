from collections import defaultdict
class Solution:
    def longestConsecutive(self, nums: List[int]) -> int:
        if not nums:
            return 0
        nums=sorted(set(nums))
        count=1
        longest=1

        for i in range(1,len(nums)):
            if nums[i]==nums[i-1]+1:
                count=count+1
            else:
                longest=max(count,longest)
                count=1
        return max(longest,count)
        
                


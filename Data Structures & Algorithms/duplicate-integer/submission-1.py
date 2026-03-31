class Solution:
    def hasDuplicate(self, nums: List[int]) -> bool:
        dict1={}
        for i in range(len(nums)):
            if nums[i] in dict1:
                dict1[nums[i]]+=1
            else:
                dict1[nums[i]]=1
        
        for value in dict1.values():
            if value>1:
                return True
        

        return False
        
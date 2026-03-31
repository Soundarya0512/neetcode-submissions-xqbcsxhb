class Solution:
    def topKFrequent(self, nums: List[int], k: int) -> List[int]:
        dict1={}
        for i in range(len(nums)):
            if nums[i] in dict1:
                dict1[nums[i]]+=1
            else:
                dict1[nums[i]]=1
        bucket=[[] for _ in range(len(nums)+1)]

        for nums,values in dict1.items():
            bucket[values].append(nums)
        
        result=[]

        for j in range(len(bucket)-1,0,-1):
            for num in bucket[j]:
                if len(result)==k:
                    break
                result.append(num)
                
        return result
        
     






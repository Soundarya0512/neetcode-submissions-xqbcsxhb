class Solution:
    def threeSum(self, nums: List[int]) -> List[List[int]]:
        res=[]
        nums.sort()



        for k,l in enumerate(nums):
            if k>0 and l==nums[k-1]:
                continue
            i=k+1
            j=len(nums)-1            
            while i<j:
                target= l+nums[i]+nums[j]

                if target==0:
                    res.append([l,nums[i],nums[j]])
                    i=i+1
                    j=j-1
                    while i<j and nums[i]==nums[i-1]:
                        i=i+1
                    while i<j and nums[j]==nums[j+1]:
                        j=j-1

                elif target > 0:                    
                    j=j-1
                
                else:
                    i=i+1
        
        return res
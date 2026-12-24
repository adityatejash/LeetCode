class Solution:
    def removeDuplicates(self, nums: list[int]) -> int:
        k = 0

        d = {}
        for i in range (len(nums)):
            d[nums[i]] = d.get(nums[i], 0) + 1

            if d[nums[i]] > 2:
                continue
            
            nums[k] = nums[i]
            k += 1
        
        return k
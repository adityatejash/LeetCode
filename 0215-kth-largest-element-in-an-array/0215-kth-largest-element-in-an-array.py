class Solution:
    def countingSort (self, nums: list[int]) -> list:
        M = max(nums)
        m = min(nums)
        
        r = M - m + 1
        
        arr = [0] * r

        for n in nums:
            arr[n-m] += 1

        ans = []
        for i in range(r):
            while arr[i] > 0:
                ans.append(i + m)
                arr[i] -= 1
        
        return ans

    def findKthLargest(self, nums: list[int], k: int) -> int:
        nums = self.countingSort(nums)

        return nums[-k]
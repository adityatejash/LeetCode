class Solution:

    def __init__(self, nums: list[int]):
        self.m = {}

        for i in range(len(nums)):
            if nums[i] not in self.m:
                self.m[nums[i]] = []
            self.m[nums[i]].append(i)

    def pick(self, target: int) -> int:
        arr = self.m[target]

        r = random.randint(0, len(arr) - 1)

        return arr[r]


# Your Solution object will be instantiated and called as such:
# obj = Solution(nums)
# param_1 = obj.pick(target)
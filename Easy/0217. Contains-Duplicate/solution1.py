class Solution:
    def containsDuplicate(self, nums: list[int]) -> bool:
        Num = set()
        for i in range(len(nums)):
            if nums[i] in Num: return True
            Num.add(nums[i])
        return False

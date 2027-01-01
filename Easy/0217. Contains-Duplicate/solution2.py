class Solution:
    def containsDuplicate(self, nums: list[int]) -> bool:
        Num = set()
        Num.update(nums)
        if len(Num)<len(nums): return True
        return False

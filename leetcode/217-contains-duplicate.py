from collections import defaultdict
from typing import List

class Solution:

    def containsDuplicate(self, nums: List[int]) -> bool:

        d = defaultdict(int)

        for n in range(len(nums)):
            if nums[n] in d.keys():
                return True
            d[nums[n]] = 1

        return False

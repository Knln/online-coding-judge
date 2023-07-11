from typing import List
from collections import defaultdict


class Solution:
    def leastBricks(self, wall: List[List[int]]) -> int:
        brick_end = defaultdict(int)

        for bricks in wall:
            temp_sum = 0
            for i in range(len(bricks)-1):
                temp_sum += bricks[i]
                brick_end[temp_sum] += 1

        return len(wall) - max(brick_end.values())




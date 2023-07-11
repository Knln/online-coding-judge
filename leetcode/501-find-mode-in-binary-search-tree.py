from collections import Counter
from typing import Optional, List


class TreeNode:
    def __init__(self, val=0, left=None, right=None):
        self.val = val
        self.left = left
        self.right = right


class Solution:
    def findMode(self, root: Optional[TreeNode]) -> List[int]:
        counter = Counter()

        def findModeHelper(root):
            if not root:
                return None

            counter[root.val] += 1
            findModeHelper(root.left)
            findModeHelper(root.right)

        findModeHelper(root)
        maximum = max(counter.values())
        result = [k for k, v in counter.items() if v == maximum]
        return result

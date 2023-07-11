class Solution:
    
    minCount = 2**31 - 1
    prev = 0
    iteration = 0
    
    def getMinimumDifference(self, root: Optional[TreeNode]) -> int:
                
        def getMinHelper(root) -> None:
            if not root:
                return
            
            getMinHelper(root.left)
            
            if self.iteration == 0:
                self.iteration += 1
            else:
                self.minCount = min(abs(root.val - self.prev), self.minCount)
                
            self.prev = root.val
                
            getMinHelper(root.right)
        
        getMinHelper(root)
        return self.minCount
        
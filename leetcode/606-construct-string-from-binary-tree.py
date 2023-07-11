class Solution:

    def tree2str(self, root: Optional[TreeNode]) -> str:

        string = []

        def tree2strHelper(root):
            if not root:
                return None

            string.append('(')
            string.append(str(root.val))

            tree2strHelper(root.left)

            if root.right and not root.left:
                string.append('()')

            tree2strHelper(root.right)

            string.append(')')

        tree2strHelper(root)

        string.pop(0)
        string.pop(len(string)-1)

        return ''.join(string)
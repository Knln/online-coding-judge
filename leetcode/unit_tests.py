#!/usr/bin/python3

import unittest

from brickwall import Solution


class TestSolution(unittest.TestCase):

    def test_get_least_bricks(self):
        solution = Solution()
        self.assertEqual(solution.leastBricks(wall=[[1, 2, 2, 1]]), 0)


if __name__ == "__main__":
    unittest.main()
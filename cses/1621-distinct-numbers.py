from collections import defaultdict

class Solution:
    def solve(self, n, values):
        value_map = defaultdict(int)
        for i in range(int(n)):
            value_map[values[i]] += 1

        return len(value_map.keys())

if __name__ == '__main__':
    n = int(input())
    values = list(map(int, input().split()))
    solution = Solution()
    print(solution.solve(n, values))

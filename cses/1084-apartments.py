from collections import defaultdict

class Solution:
    def solve(self, nmk, want_apartments, apartments):
        maximum_difference = nmk[2]
        want_apartments_sorted = sorted(want_apartments)
        apartments_sorted = sorted(apartments)

        applicants_granted = 0

        p1, p2 = 0, 0

        while p1 < len(want_apartments_sorted) and p2 < len(apartments_sorted):
            if want_apartments_sorted[p1] - maximum_difference <= apartments_sorted[p2] <= want_apartments_sorted[p1] + maximum_difference:
                applicants_granted += 1

            if want_apartments_sorted[p1] - maximum_difference > apartments_sorted[p2]:
                p2 += 1
            elif want_apartments_sorted[p1] + maximum_difference < apartments_sorted[p2]:
                p1 += 1
            else:
                p1 += 1
                p2 += 1

        return applicants_granted

if __name__ == '__main__':
    nmk = list(map(int, input().split()))
    want_apartments = list(map(int, input().split()))
    apartments = list(map(int, input().split()))
    solution = Solution()
    print(solution.solve(nmk, want_apartments, apartments))

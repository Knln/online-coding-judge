from collections import defaultdict

class Solution:
    def solve(self, subarray_sum_list):

        end_value = subarray_sum_list[0]
        maximum_sub_array = subarray_sum_list[0]

        for i in range(1, len(subarray_sum_list)):
            end_value = max(subarray_sum_list[i], end_value + subarray_sum_list[i])
            maximum_sub_array = max(maximum_sub_array, end_value)

        return maximum_sub_array



if __name__ == '__main__':
    n = int(input())
    subarray_sum_list = list(map(int, input().split()))

    solution = Solution()
    print(solution.solve(subarray_sum_list))
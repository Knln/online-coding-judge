class Solution:
    def place_queens(self, board, row, cols, diag_forward, diag_back):
        if row == 8:
            return 1

        ways = 0

        for col in range(len(cols)):
            if board[row][col] == '*' or cols[col] or diag_forward[row - col + 7] or diag_back[row + col]:
                continue

            cols[col] = True
            diag_forward[row - col + 7] = True
            diag_back[row + col] = True

            ways += self.place_queens(board, row + 1, cols, diag_forward, diag_back)

            cols[col] = False
            diag_forward[row - col + 7] = False
            diag_back[row + col] = False

        return ways

    def solve(self, board):

        col = [False for _ in range(8)]
        diag_forward = [False for _ in range(15)]
        diag_back = [False for _ in range(15)]

        return self.place_queens(board, 0, col, diag_forward, diag_back)


if __name__ == "__main__":
    board = [input() for _ in range(8)]
    solution = Solution()
    number_of_ways = solution.solve(board)

    print(number_of_ways)

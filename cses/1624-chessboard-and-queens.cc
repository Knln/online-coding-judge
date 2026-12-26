#include <array>
#include <cstddef>
#include <iostream>
#include <string>

namespace {

constexpr std::size_t kBoardSize = 8;
constexpr std::size_t kDiagonalCount = 2 * kBoardSize - 1;

int CountPlacements(std::size_t row,
                    const std::array<std::string, kBoardSize>& board,
                    std::array<bool, kBoardSize>& used_columns,
                    std::array<bool, kDiagonalCount>& ascending_diagonals,
                    std::array<bool, kDiagonalCount>& descending_diagonals) {
  if (row == board.size()) {
    return 1;
  }

  int ways = 0;
  for (std::size_t column = 0; column < used_columns.size(); ++column) {
    const std::size_t ascending = row + column;
    const std::size_t descending = row + kBoardSize - 1 - column;
    if (board[row][column] == '*' || used_columns[column] ||
        ascending_diagonals[ascending] || descending_diagonals[descending]) {
      continue;
    }

    used_columns[column] = true;
    ascending_diagonals[ascending] = true;
    descending_diagonals[descending] = true;

    ways += CountPlacements(row + 1, board, used_columns, ascending_diagonals,
                            descending_diagonals);

    used_columns[column] = false;
    ascending_diagonals[ascending] = false;
    descending_diagonals[descending] = false;
  }
  return ways;
}

}  // namespace

void Solve() {
  std::array<std::string, kBoardSize> board;
  for (std::string& row : board) {
    if (!(std::cin >> row)) {
      return;
    }
  }

  std::array<bool, kBoardSize> used_columns{};
  std::array<bool, kDiagonalCount> ascending_diagonals{};
  std::array<bool, kDiagonalCount> descending_diagonals{};

  std::cout << CountPlacements(0, board, used_columns, ascending_diagonals,
                               descending_diagonals)
            << '\n';
}

#ifndef CSES_USE_SHARED_MAIN
int main() {
  Solve();
}
#endif  // CSES_USE_SHARED_MAIN

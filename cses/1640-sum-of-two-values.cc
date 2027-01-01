#include <algorithm>
#include <cstddef>
#include <iostream>
#include <optional>
#include <utility>
#include <vector>

std::optional<int> BinarySearch(
    const std::vector<std::pair<int, int>>& values, std::size_t left,
    int target) {
  std::size_t right = values.size();
  while (left < right) {
    const std::size_t middle = left + (right - left) / 2;
    const auto& [value, position] = values[middle];
    if (value == target) {
      return position;
    }
    if (value < target) {
      left = middle + 1;
    } else {
      right = middle;
    }
  }
  return std::nullopt;
}

void Solve() {
  int value_count;
  int target;
  if (!(std::cin >> value_count >> target)) {
    return;
  }

  std::vector<std::pair<int, int>> values;
  values.reserve(static_cast<std::size_t>(value_count));
  for (int position = 0; position < value_count; ++position) {
    int value;
    if (!(std::cin >> value)) {
      return;
    }
    values.emplace_back(value, position);
  }

  std::sort(values.begin(), values.end());

  for (std::size_t index = 0; index < values.size(); ++index) {
    // do binary search
    const auto& [value, position] = values[index];
    const auto complement_position =
        BinarySearch(values, index + 1, target - value);
    if (complement_position) {
      std::cout << position + 1 << ' ' << *complement_position + 1 << '\n';
      return;
    }
  }

  std::cout << "IMPOSSIBLE\n";
}

#ifndef CSES_USE_SHARED_MAIN
int main() {
  Solve();
}
#endif  // CSES_USE_SHARED_MAIN

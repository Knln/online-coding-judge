#include <stdint.h>

#include <algorithm>
#include <cstddef>
#include <cstdlib>
#include <iostream>
#include <limits>
#include <vector>

namespace {

int64_t FindMinimumDifference(std::size_t index, int64_t total_weight,
                              const std::vector<int64_t>& apples,
                              int64_t best_difference, int64_t group_weight) {
  if (index == apples.size()) {
    return std::min(best_difference, std::abs(total_weight - 2 * group_weight));
  }

  const int64_t choose_apple =
      FindMinimumDifference(index + 1, total_weight, apples, best_difference,
                            group_weight + apples[index]);
  const int64_t discard_apple = FindMinimumDifference(
      index + 1, total_weight, apples, best_difference, group_weight);
  return std::min(choose_apple, discard_apple);
}

}  // namespace

void Solve() {
  int apple_count;
  if (!(std::cin >> apple_count)) {
    return;
  }

  int64_t total_weight = 0;
  std::vector<int64_t> apples(apple_count);
  for (int64_t& weight : apples) {
    if (!(std::cin >> weight)) {
      return;
    }
    total_weight += weight;
  }

  const int64_t best_difference = FindMinimumDifference(
      0, total_weight, apples, std::numeric_limits<int64_t>::max(), 0);
  std::cout << best_difference << '\n';
}

#ifndef CSES_USE_SHARED_MAIN
int main() {
  Solve();
}
#endif  // CSES_USE_SHARED_MAIN

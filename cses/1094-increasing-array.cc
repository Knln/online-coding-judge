#include <stdint.h>

#include <algorithm>
#include <iostream>

void Solve() {
  int n;
  if (!(std::cin >> n)) {
    return;
  }

  int64_t running_max = 0;
  int64_t total_moves = 0;
  for (int i = 0; i < n; ++i) {
    int64_t value;
    if (!(std::cin >> value)) {
      return;
    }

    if (value < running_max) {
      total_moves += running_max - value;
    }

    running_max = std::max(running_max, value);
  }

  std::cout << total_moves << '\n';
}

#ifndef CSES_USE_SHARED_MAIN
int main() {
  Solve();
}
#endif  // CSES_USE_SHARED_MAIN

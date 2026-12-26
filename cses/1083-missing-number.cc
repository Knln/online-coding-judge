#include <stdint.h>

#include <iostream>

void Solve() {
  int n;
  if (!(std::cin >> n)) {
    return;
  }

  const int64_t count = n;
  int64_t sum = count * (count + 1) / 2;

  for (int i = 1; i < n; ++i) {
    int value;
    if (!(std::cin >> value)) {
      return;
    }
    sum -= value;
  }

  std::cout << sum << '\n';
}

#ifndef CSES_USE_SHARED_MAIN
int main() {
  Solve();
}
#endif  // CSES_USE_SHARED_MAIN

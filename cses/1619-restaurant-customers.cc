#include <algorithm>
#include <iostream>
#include <map>

void Solve() {
  int customer_count;
  if (!(std::cin >> customer_count)) {
    return;
  }

  std::map<int, int> customer_changes;
  for (int i = 0; i < customer_count; ++i) {
    int arrival;
    int departure;
    if (!(std::cin >> arrival >> departure)) {
      return;
    }
    ++customer_changes[arrival];
    --customer_changes[departure];
  }

  int current_customers = 0;
  int peak_customers = 0;
  for (const auto& [time, change] : customer_changes) {
    current_customers += change;
    peak_customers = std::max(peak_customers, current_customers);
  }

  std::cout << peak_customers << '\n';
}

#ifndef CSES_USE_SHARED_MAIN
int main() {
  Solve();
}
#endif  // CSES_USE_SHARED_MAIN

#include <iostream>
#include <algorithm>

void Solve() {
    int n;
    if (!(std::cin >> n)) {
        return;
    }

    long long maximum_subarray_sum = -1'000'000'000LL;
    long long end_value = 0;

    for (int i = 0; i < n; ++i) {
        int value;
        if (!(std::cin >> value)) {
            return;
        }
        end_value = std::max(static_cast<long long>(value), value + end_value);
        maximum_subarray_sum = std::max(maximum_subarray_sum, end_value);
    }

    std::cout << maximum_subarray_sum << '\n';
}

#ifndef CSES_USE_SHARED_MAIN
int main() {
    Solve();
}
#endif  // CSES_USE_SHARED_MAIN

#include <iostream>
#include <vector>
#include <algorithm>

void Solve() {
    int n;
    if (!(std::cin >> n)) {
        return;
    }

    std::vector<int> counts;

    for (int i = 0; i < n; ++i) {
        int value;
        if (!(std::cin >> value)) {
            return;
        }
        counts.push_back(value);
    }

    std::sort(counts.begin(), counts.end());
    auto new_end = std::unique(counts.begin(), counts.end());
    counts.erase(new_end, counts.end());

    auto unique_values = counts.size();

    std::cout << unique_values << '\n';
}

#ifndef CSES_USE_SHARED_MAIN
int main() {
    Solve();
}
#endif
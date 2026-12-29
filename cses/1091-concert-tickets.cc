#include <iostream>
#include <array>
#include <set>
#include <algorithm>

void Solve() {
    std::array<int, 2> nm;
    for (int i = 0; i < 2; ++i) {
        if (!(std::cin >> nm[i])) {
            return;
        }
    }

    std::multiset<int> tickets;

    for (int j = 0; j < nm[0]; ++j) {
        int value;
        if (!(std::cin >> value)) {
            return;
        }
        tickets.insert(value);
    }

    for (int k = 0; k < nm[1]; ++k) {
        if (tickets.empty()) {
            std::cout << -1 << '\n';
            continue;
        }

        int customer_price;
        if (!(std::cin >> customer_price)) {
            return;
        }

        auto it = tickets.upper_bound(customer_price);

        if (it == tickets.begin()) {
            std::cout << -1 << '\n';
        } else {
            --it;
            std::cout << *it << '\n';
            tickets.erase(it);
        }
    }

}

#ifndef CSES_USE_SHARED_MAIN
int main() {
    Solve();
}
#endif
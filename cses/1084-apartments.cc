#include <iostream>
#include <array>
#include <vector>
#include <algorithm>

void Solve() {
    std::array<int, 3> nmk;
    for (int i = 0; i < 3; ++i) {
        if (!(std::cin >> nmk[i])) {
            return;
        }
    }

    std::vector<int> want_apartments;
    std::vector<int> apartments;
    int applicants_granted = 0;
    int maximum_difference = nmk[2];
    std::size_t p1 = 0;
    std::size_t p2 = 0;

    for (int i = 0; i < nmk[0]; ++i) {
        int value;
        if (!(std::cin >> value)) {
            return;
        }
        want_apartments.push_back(value);
    }

    for (int i = 0; i < nmk[1]; ++i) {
        int value;
        if (!(std::cin >> value)) {
            return;
        }
        apartments.push_back(value);
    }

    std::sort(want_apartments.begin(), want_apartments.end());
    std::sort(apartments.begin(), apartments.end());

    while (p1 < want_apartments.size() && p2 < apartments.size()) {
        if ((want_apartments[p1] - maximum_difference <= apartments[p2]) &&
            want_apartments[p1] + maximum_difference >= apartments[p2]) {
            ++applicants_granted;
        }
        if (want_apartments[p1] - maximum_difference > apartments[p2]) {
            ++p2;
        } else if (want_apartments[p1] + maximum_difference < apartments[p2]) {
            ++p1;
        } else {
            ++p1;
            ++p2;
        }
    }

    std::cout << applicants_granted << '\n';
}

#ifndef CSES_USE_SHARED_MAIN
int main() {
    Solve();
}
#endif
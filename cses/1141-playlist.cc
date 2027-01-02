#include <algorithm>
#include <cstddef>
#include <iostream>
#include <set>
#include <vector>

void Solve() {
    int n;
    if (!(std::cin >> n)) {
        return;
    }

    std::vector<int> song_ids;

    for (int i = 0; i < n; ++i) {
        int value;
        if (!(std::cin >> value)) {
            return;
        }
        song_ids.push_back(value);
    }

    int max_unique_song_ids = 1;
    std::set<int> unique_song_ids;
    int slow_ptr = 0;
    std::size_t fast_ptr = 0;

    while (fast_ptr < song_ids.size()) {
        while (unique_song_ids.contains(song_ids[fast_ptr])) {
            unique_song_ids.erase(song_ids[slow_ptr]);
            ++slow_ptr;
        }
        unique_song_ids.insert(song_ids[fast_ptr]);
        ++fast_ptr;
        max_unique_song_ids = std::max(max_unique_song_ids, static_cast<int>(fast_ptr) - slow_ptr);
    }

    std::cout << max_unique_song_ids << '\n';
}

#ifndef CSES_USE_SHARED_MAIN
int main() {
    Solve();
}
#endif  // CSES_USE_SHARED_MAIN

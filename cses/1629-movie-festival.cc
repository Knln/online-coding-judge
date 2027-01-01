#include <algorithm>
#include <iostream>
#include <map>
#include <vector>

void Solve() {
    int movie_count;
    if (!(std::cin >> movie_count)) {
        return;
    }

    std::vector<std::pair<int, int>> movies;
    int curr_index = 1;
    int maximum_movies_watched = 0;
    for (int i = 0; i < movie_count; ++i) {
        std::pair<int, int> movie;
        if (!(std::cin >> movie.first >> movie.second)) {
            return;
        }
        movies.push_back(movie);
    }

    std::sort(movies.begin(), movies.end(),
        [](const auto& a, const auto& b) {
            return a.second < b.second;
        });

    for (auto& [start, end] : movies) {
        if (start >= curr_index) {
            curr_index = end;
            maximum_movies_watched += 1;
        }
    }

    std::cout << maximum_movies_watched << '\n';
}

#ifndef CSES_USE_SHARED_MAIN
int main() {
    Solve();
}
#endif  // CSES_USE_SHARED_MAIN

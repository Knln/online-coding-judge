#include <array>
#include <cstddef>
#include <iostream>
#include <string>

void Solve() {
  std::string letters;
  if (!(std::cin >> letters)) {
    return;
  }

  std::array<std::size_t, 26> counts{};
  for (const char letter : letters) {
    ++counts[letter - 'A'];
  }

  std::string left;
  std::string right;
  std::string middle;
  for (std::size_t i = 0; i < counts.size(); ++i) {
    const char letter = static_cast<char>('A' + i);
    const std::size_t count = counts[i];
    if (count % 2 == 0) {
      left.insert(0, count / 2, letter);
      right.append(count / 2, letter);
    } else {
      if (!middle.empty()) {
        std::cout << "NO SOLUTION\n";
        return;
      }
      middle.assign(count, letter);
    }
  }

  std::cout << left << middle << right << '\n';
}

#ifndef CSES_USE_SHARED_MAIN
int main() {
  Solve();
}
#endif  // CSES_USE_SHARED_MAIN

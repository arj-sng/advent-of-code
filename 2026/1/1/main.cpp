#include <exception>
#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>
#include <algorithm>

int main() {
  std::string line;
  int id;
  std::unordered_map<int, int> id_counts;

  while (std::getline(std::cin, line)) {
    try {
      id = std::stoi(line);
    } catch (const std::exception &e) {
      std::cerr << "Error! " << e.what() << std::endl;
      continue;
    }

    id_counts[id]++;
  }

  std::vector<std::pair<int, int>> items(id_counts.begin(), id_counts.end());

  std::sort(items.begin(), items.end(), [](const std::pair<int, int> &a, const std::pair<int, int> &b) {
      return a.second < b.second;
  });

  long product = 1;
  size_t n = 0;

  while (n < 3 && !items.empty()) {
      product *= items.back().first;
      items.pop_back();
      n++;
  }

  std::cout << product << std::endl;

  return 0;
}

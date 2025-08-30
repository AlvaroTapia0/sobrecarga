#include <iostream>
#include <ostream>
#include <vector>

std::vector<int> concatenar(const std::vector<int> &v1,
                            const std::vector<int> &v2) {
  auto result = v1;
  for (const auto &i : v2) {
    result.emplace_back(i);
  }
  return result;
};

void print(std::ostream &os, const std::vector<int> &v) {
  for (const auto &item : v) {
    std::cout << item << " " << std::endl;
  }
}

void ejemplo_concatenar() {
  std::vector v1 = {10, 20, 30};
  std::vector v2 = {40, 50, 60};
  auto v3 = concatenar(v1, v2);
  print(std::cout, v3);

  for (const auto &item : v3) {
    std::cout << item << std::endl;
  }
}

std::ostream &operator<<(std::ostream &os, const std::vector<int> &v) {
  for (const auto &item : v) {
    std::cout << item << " ";
  }
  return os;
}

int main() {

  ejemplo_concatenar();

  return 0;
}

#include <iostream>
#include <iterator>

int main(int argc, char *argv[]) {
  std::cout << "\033[31m"
               "This should be red"
               "\033[0m"
            << std::endl;
  return 0;
}

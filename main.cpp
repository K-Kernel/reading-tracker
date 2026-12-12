#include <cstddef>
#include <iostream>
#include <map>
#include <ostream>
#include <string>

int main() {

  // get the book
  std::cout << "Input the title book" << std::endl;
  std::string book;
  std::getline(std::cin, book);

  std::cout << "Input the page you stop" << std::endl;
  int page;
  std::cin >> page;

  // store the book
  std::map<std::string, int> library;
  library.insert({book, page});

  // Playing with pointer for no reason
  int *p{nullptr};
  p = new int(44);

  delete p;
  p = nullptr;

  return 0;
}

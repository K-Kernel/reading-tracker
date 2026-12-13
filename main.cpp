#include <cstddef>
#include <fstream>
#include <ios>
#include <iostream>
#include <new>
#include <ostream>
#include <string>

int main() {

  // get the book
  std::cout << "Input the title book" << std::endl;
  std::string book;
  std::getline(std::cin, book);

  std::cout << "Input the page you stop" << std::endl;
  size_t page;
  std::cin >> page;

  // store the book and page into a file
  std::ofstream library("library.txt", std::ios_base::app);
  library << book << "," << page << '\n';

  // close the file
  library.close();

  // Playing with pointer for no reason
  int *p{nullptr};
  p = new (std::nothrow) int[5]{1, 2, 3, 4, 5};

  for (int i; i < 5; ++i) {
    std::cout << p[i] << '\n';
    std::cout << *(p + 1) << " ";
  }
  delete[] p;
  p = nullptr;

  char greeting[]{"Hello"};

  return 0;
}

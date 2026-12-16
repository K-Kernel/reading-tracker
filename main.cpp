#include <cctype>
#include <cstddef>
#include <fstream>
#include <ios>
#include <iostream>
#include <ostream>
#include <string>

bool is_in_library(std::fstream &file, std::string &book) {
  file.seekg(0);
  std::string text;
  while (std::getline(file, text)) {
    std::string::size_type n = text.find(',');
    std::string file_record = text.substr(0, n);
    if (file_record == book) {
      return true;
    }
  }
  return false;
}

int main() {

  // get the book
  std::cout << "Input the title book" << std::endl;
  std::string book;
  std::getline(std::cin, book);

  std::cout << "Input the page you stop" << std::endl;
  size_t page;
  std::cin >> page;

  // store the book and page into a file
  std::fstream library("library.txt", std::ios_base::in | std::ios_base::out |
                                          std::ios_base::app);
  if (!is_in_library(library, book)) {
    library << book << "," << page << '\n';
  } else {
    std::cout << "You already have put this book in the library";
  }

  // close the file
  library.close();
  return 0;
}

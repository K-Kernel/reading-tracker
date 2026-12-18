#include <cctype>
#include <cstddef>
#include <fstream>
#include <ios>
#include <iostream>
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

  std::fstream library("library.txt", std::ios_base::in | std::ios_base::app);
  std::string book;
  std::string page;

  while (true) {
    std::cout << ">> Book name: ";
    std::getline(std::cin, book);

    if (book == "q") {
      break;
    }

    std::cout << ">> Page: ";
    std::getline(std::cin, page);

    std::cout << is_in_library(library, book) << std::endl;
    if (is_in_library(library, book)) {
      std::cout << "This books is already inside the library" << '\n';
    } else {
      library.clear();
      library << book << "," << page << '\n';
    }
  }

  // close the file
  library.close();
  return 0;
}

#include <cctype>
#include <concepts>
#include <cstddef>
#include <fstream>
#include <ios>
#include <iostream>
#include <string>

std::string search_book(std::fstream &file, std::string &book) {
  file.seekg(0);
  std::string text;
  while (std::getline(file, text)) {
    std::string::size_type n = text.find(',');
    std::string file_record = text.substr(0, n);
    if (file_record == book) {
      return text;
    }
  }
  return {};
}

int main(int argc, char *argv[]) {

  if (argc < 2) {
    std::cout << "For help use --help ";
    return 0;
  }

  if (strcmp(argv[1], "--search") == 0) {
    std::cout << "Your command was processed";
    return 0;
  }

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

    std::string s_result = search_book(library, book);
    if (s_result.empty()) {
      library.clear();
      library << book << "," << page << '\n';
    } else {
      std::cout << s_result << std::endl;
    }
  }

  // close the file
  library.close();
  return 0;
}

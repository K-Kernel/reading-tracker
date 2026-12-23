#include <cctype>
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

  // TODO: Be able to pass the name of the book as a parameter
  if (strcmp(argv[1], "--search") == 0) {
    std::fstream library("library.txt", std::ios_base::in | std::ios_base::app);
    std::string book;

    std::cout << ">> Book name: ";
    std::getline(std::cin, book);
    std::string s_result = !search_book(library, book).empty()
                               ? search_book(library, book)
                               : "Book not found";
    std::cout << "\033[31m Title: \033[0m";
    std::cout << s_result << '\n';

    library.close();
    return 0;
  }

  // close the file
  return 0;
}

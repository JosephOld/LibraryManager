#include <vector>
#include "book.h"
#pragma once

class Library {
 private:
  std::vector<Book> DataBook;
 public:
  Library(std::vector<Book> vec);
  void ShowBooks();
  void AddBook();
  void GetAvailableBooks();
  int CountAvailableBooks();
  void FindBooksByAuthor(std::string author);
  void SortByTitle();
  void SortByYear();
};
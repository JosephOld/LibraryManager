#include <string>
#include <iostream>
#pragma once

using Year = int;

enum class Status {
  Available,
  Borrowed,
  Reserved,
  Lost
};

class Book {
 private:
  std::string title;
  std::string author;
  Year year;
  Status BookStatus;
 public:
  Book(std::string t, std::string a, Year y, Status BookStatus);

  std::string GetTitle() const;
  std::string GetAuthor() const;
  Status GetBookStatus() const;
  Year GetYear() const;

  bool IsAvailable(const Book& book);
};
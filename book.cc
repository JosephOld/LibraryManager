#include "book.h"
#include "library.h"
Book::Book(std::string t, std::string a, Year y, Status BookStatus) : title(t), author(a), year(y), BookStatus(BookStatus)
  {

}

std::string Book::GetTitle() const {
  return title;
}
std::string Book::GetAuthor() const {
  return author;
}
Year Book::GetYear() const {
  return year;
}
Status Book::GetBookStatus() const {
  return BookStatus;
}

bool Book::IsAvailable(const Book& book) {
  if (book.GetBookStatus() == Status::Available) {
    return true;
  } else {
    return false; }
}

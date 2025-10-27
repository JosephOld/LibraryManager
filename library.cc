#include "library.h"
#include <algorithm>
Library::Library(std::vector<Book> vec)
  : DataBook(vec)
{

}


void Library::ShowBooks() {
  for (Book I : DataBook) {
    std::cout << I.GetTitle() << "\n";
  }
}

void Library::AddBook() {
  std::cout << "Введите количество книг,которое хотите добавить: " << "\n";
  int count;
  std::cin >> count;
  for (int i =  0; i < count; ++i) {
    std::cout << "Введите название: " << i + 1 << ' ' << "книги: " << "\n";
    std::string title;
    std::cin.ignore();
    getline(std::cin,title);
    std::cout << "Введите автора: " << "\n";
    std::string author;
    std::cin.ignore();
    getline(std::cin, author);
    std::cout << "Введите год издания: " ;
    Year year;
    std::cin >> year;
    Book element(title,author,year,Status::Available);
    DataBook.push_back(element);
  }
}

  void Library::GetAvailableBooks() {
    std::cout << "Доступные книги: \n";
    for (Book I : DataBook) {
      if (I.GetBookStatus() == Status::Available) {
        std::cout << I.GetTitle() << "\n";
      }
    }
  }

  int Library::CountAvailableBooks() {
    int count = 0;
    for (Book I : DataBook) {
      if (I.GetBookStatus() == Status::Available) {
        count++;
      }
    }
    return count;
  }

  void Library::FindBooksByAuthor(std::string author) {
    for (Book I : DataBook) {
      if (author == I.GetAuthor()) {
        std::cout << "Найденные книги: " << I.GetTitle() << "\n";
      } else {
        std::cout << "Автор не найден! \n";
      }
    }
  }

void Library::SortByTitle() {
    std::sort(DataBook.begin(), DataBook.end(), [](const Book& a, const Book& b) {
        return a.GetTitle() < b.GetTitle();
    });
}

void Library::SortByYear() {
    std::sort(DataBook.begin(), DataBook.end(), [](const Book& a, const Book& b) {
        return a.GetYear() < b.GetYear();
    });
}


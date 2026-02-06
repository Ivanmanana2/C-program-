#ifndef LIBRARY_H
#define LIBRARY_H

#include <vector>
#include "Book.h"
#include "User.h"
using namespace std;

class Library {
private:
    vector<Book> books;
    vector<User> users;

public:
    void addBook(Book book);
    void removeBook(int id);
    void addUser(User user);

    void displayBooks() const;

    Book* findBook(int id);
    User* findUser(int id);

    void searchByTitle(string title) const;
    void searchByAuthor(string author) const;

    void borrowBook(int userId, int bookId);
    void returnBook(int userId, int bookId);
};

#endif
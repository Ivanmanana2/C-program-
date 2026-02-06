#include <iostream>
#include "Library.h"
using namespace std;

void Library::addBook(Book book) {
    books.push_back(book);
}

void Library::removeBook(int id) {
    for (size_t i = 0; i < books.size(); i++) {
        if (books[i].getId() == id) {
            books.erase(books.begin() + i);
            cout << "Book removed successfully.\n";
            return;
        }
    }
    cout << "Book not found.\n";
}

void Library::addUser(User user) {
    users.push_back(user);
}

void Library::displayBooks() const {
    for (const Book &b : books)
        b.display();
}

Book* Library::findBook(int id) {
    for (auto &b : books)
        if (b.getId() == id)
            return &b;
    return nullptr;
}

User* Library::findUser(int id) {
    for (auto &u : users)
        if (u.getUserId() == id)
            return &u;
    return nullptr;
}

void Library::searchByTitle(string title) const {
    bool found = false;
    for (const auto &b : books) {
        if (b.getTitle() == title) {
            b.display();
            found = true;
        }
    }
    if (!found)
        cout << "No book found with that title.\n";
}

void Library::searchByAuthor(string author) const {
    bool found = false;
    for (const auto &b : books) {
        if (b.getAuthor() == author) {
            b.display();
            found = true;
        }
    }
    if (!found)
        cout << "No books found by that author.\n";
}

void Library::borrowBook(int userId, int bookId) {
    Book* book = findBook(bookId);
    User* user = findUser(userId);

    if (!book || !user) {
        cout << "User or Book not found.\n";
        return;
    }

    if (book->getStatus()) {
        cout << "Book already borrowed.\n";
        return;
    }

    book->borrowBook();
    user->borrowBook(bookId);
    cout << "Book borrowed successfully.\n";
}

void Library::returnBook(int userId, int bookId) {
    Book* book = findBook(bookId);
    User* user = findUser(userId);

    if (!book || !user || !user->hasBook(bookId)) {
        cout << "Invalid return operation.\n";
        return;
    }

    book->returnBook();
    user->returnBook(bookId);
    cout << "Book returned successfully.\n";
}
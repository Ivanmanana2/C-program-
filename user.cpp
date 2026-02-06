#include "User.h"

User::User(int id, string name)
    : userId(id), name(name) {}

int User::getUserId() const { return userId; }
string User::getName() const { return name; }

void User::borrowBook(int bookId) {
    borrowedBooks.push_back(bookId);
}

void User::returnBook(int bookId) {
    for (size_t i = 0; i < borrowedBooks.size(); i++) {
        if (borrowedBooks[i] == bookId) {
            borrowedBooks.erase(borrowedBooks.begin() + i);
            break;
        }
    }
}

bool User::hasBook(int bookId) const {
    for (int id : borrowedBooks)
        if (id == bookId) return true;
    return false;
}
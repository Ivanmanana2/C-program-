#ifndef USER_H
#define USER_H

#include <string>
#include <vector>
using namespace std;

class User {
private:
    int userId;
    string name;
    vector<int> borrowedBooks;

public:
    User(int id, string name);

    int getUserId() const;
    string getName() const;

    void borrowBook(int bookId);
    void returnBook(int bookId);
    bool hasBook(int bookId) const;
};

#endif
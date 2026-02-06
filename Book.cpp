#include <iostream>
#include "Book.h"
using namespace std;

Book::Book(int id, string title, string author)
    : id(id), title(title), author(author), isBorrowed(false) {}

int Book::getId() const { return id; }
string Book::getTitle() const { return title; }
string Book::getAuthor() const { return author; }
bool Book::getStatus() const { return isBorrowed; }

void Book::borrowBook() { isBorrowed = true; }
void Book::returnBook() { isBorrowed = false; }

void Book::display() const {
    cout << "ID: " << id
         << ", Title: " << title
         << ", Author: " << author
         << ", Status: " << (isBorrowed ? "Borrowed" : "Available")
         << endl;
}
#include <iostream>
#include "Library.h"
using namespace std;

int main() {
    Library library;

    // Add books
    library.addBook(Book(1, "C++ Programming", "Bjarne Stroustrup"));
    library.addBook(Book(2, "Clean Code", "Robert Martin"));

    // Add users
    library.addUser(User(101, "Alice"));
    library.addUser(User(102, "Bob"));

    cout << "\n--- Initial Book List ---\n";
    library.displayBooks();

    cout << "\n--- Borrow Book (Valid) ---\n";
    library.borrowBook(101, 1);

    cout << "\n--- Borrow Same Book (Invalid) ---\n";
    library.borrowBook(102, 1);

    cout << "\n--- Search by Title ---\n";
    library.searchByTitle("Clean Code");

    cout << "\n--- Return Book ---\n";
    library.returnBook(101, 1);

    cout << "\n--- Remove Book ---\n";
    library.removeBook(2);

    cout << "\n--- Final Book List ---\n";
    library.displayBooks();

    return 0;
}
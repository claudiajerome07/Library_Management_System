#include <iostream>
#include <vector>
#include "Book.cpp"   // directly include Book class
using namespace std;

class Library {
private:
    vector<Book> books;

public:
    void addBook(Book b) {
        books.push_back(b);
        cout << "Book added successfully!\n";
    }

    void displayAll() {
        if (books.empty()) {
            cout << "No books in the library.\n";
            return;
        }
        for (auto &b : books) {
            b.display();
            cout << "-------------------\n";
        }
    }

    void searchBook(string keyword) {
        bool found = false;
        for (auto &b : books) {
            if (b.getTitle().find(keyword) != string::npos ||
                b.getAuthor().find(keyword) != string::npos) {
                b.display();
                cout << "-------------------\n";
                found = true;
            }
        }
        if (!found) {
            cout << "No book found with keyword: " << keyword << "\n";
        }
    }

    void deleteBook(string isbn) {
        for (auto it = books.begin(); it != books.end(); ++it) {
            if (it->getISBN() == isbn) {
                books.erase(it);
                cout << "Book deleted successfully!\n";
                return;
            }
        }
        cout << "Book with ISBN " << isbn << " not found.\n";
    }

    void borrowBook(string isbn) {
        for (auto &b : books) {
            if (b.getISBN() == isbn) {
                if (b.borrowBook()) {
                    cout << "Book borrowed successfully!\n";
                } else {
                    cout << "No copies left to borrow.\n";
                }
                return;
            }
        }
        cout << "Book with ISBN " << isbn << " not found.\n";
    }

    void returnBook(string isbn) {
        for (auto &b : books) {
            if (b.getISBN() == isbn) {
                b.returnBook();
                cout << "Book returned successfully!\n";
                return;
            }
        }
        cout << "Book with ISBN " << isbn << " not found.\n";
    }
};

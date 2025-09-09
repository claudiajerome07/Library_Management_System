#include <iostream>
#include <string>
#include "Library.cpp"   // include Library (which includes Book)
using namespace std;

int main() {
    Library lib;
    int choice;

    do {
        cout << "\n===== Library Management System =====\n";
        cout << "1. Add Book\n";
        cout << "2. Display All Books\n";
        cout << "3. Search Book\n";
        cout << "4. Borrow Book\n";
        cout << "5. Return Book\n";
        cout << "6. Delete Book\n";
        cout << "7. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();

        switch(choice) {
            case 1: {
                string title, author, isbn;
                int copies;
                cout << "Enter title: ";
                getline(cin, title);
                cout << "Enter author: ";
                getline(cin, author);
                cout << "Enter ISBN: ";
                getline(cin, isbn);
                cout << "Enter copies: ";
                cin >> copies;
                cin.ignore();
                lib.addBook(Book(title, author, isbn, copies));
                break;
            }
            case 2: lib.displayAll(); break;
            case 3: {
                string keyword;
                cout << "Enter keyword (title/author): ";
                getline(cin, keyword);
                lib.searchBook(keyword);
                break;
            }
            case 4: {
                string isbn;
                cout << "Enter ISBN to borrow: ";
                getline(cin, isbn);
                lib.borrowBook(isbn);
                break;
            }
            case 5: {
                string isbn;
                cout << "Enter ISBN to return: ";
                getline(cin, isbn);
                lib.returnBook(isbn);
                break;
            }
            case 6: {
                string isbn;
                cout << "Enter ISBN to delete: ";
                getline(cin, isbn);
                lib.deleteBook(isbn);
                break;
            }
            case 7: cout << "Exiting program...\n"; break;
            default: cout << "Invalid choice!\n";
        }
    } while(choice != 7);

    return 0;
}

#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    string title;
    string author;
    string isbn;
    int copies;

public:
    Book() : title(""), author(""), isbn(""), copies(0) {}
    Book(string t, string a, string i, int c) {
        title = t;
        author = a;
        isbn = i;
        copies = c;
    }

    string getTitle() { return title; }
    string getAuthor() { return author; }
    string getISBN() { return isbn; }
    int getCopies() { return copies; }

    void display() {
        cout << "Title: " << title << "\n"
             << "Author: " << author << "\n"
             << "ISBN: " << isbn << "\n"
             << "Copies: " << copies << "\n";
    }

    bool borrowBook() {
        if (copies > 0) {
            copies--;
            return true;
        }
        return false;
    }

    void returnBook() {
        copies++;
    }
};

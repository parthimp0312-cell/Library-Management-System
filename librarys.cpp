#include <iostream>
#include <vector>
using namespace std;

class Book {
public:
    int id;
    string title;
    string author;
    bool issued;

    Book(int i, string t, string a) {
        id = i;
        title = t;
        author = a;
        issued = false;
    }
};

vector<Book> books;

void addBook() {
    int id;
    string title, author;

    cout << "Enter Book ID: ";
    cin >> id;
    cin.ignore();

    cout << "Enter Title: ";
    getline(cin, title);

    cout << "Enter Author: ";
    getline(cin, author);

    books.push_back(Book(id, title, author));

    cout << "Book Added Successfully!\n";
}

void displayBooks() {
    for (auto &b : books) {
        cout << "\nID: " << b.id;
        cout << "\nTitle: " << b.title;
        cout << "\nAuthor: " << b.author;
        cout << "\nStatus: ";

        if (b.issued)
            cout << "Issued\n";
        else
            cout << "Available\n";
    }
}

void searchBook() {
    string name;
    cin.ignore();

    cout << "Enter Title to Search: ";
    getline(cin, name);

    for (auto &b : books) {
        if (b.title == name) {
            cout << "\nBook Found!";
            cout << "\nID: " << b.id;
            cout << "\nAuthor: " << b.author << endl;
            return;
        }
    }

    cout << "Book Not Found!\n";
}

void issueBook() {
    int id;

    cout << "Enter Book ID: ";
    cin >> id;

    for (auto &b : books) {
        if (b.id == id) {
            if (!b.issued) {
                b.issued = true;
                cout << "Book Issued Successfully!\n";
            } else {
                cout << "Book Already Issued!\n";
            }
            return;
        }
    }

    cout << "Book Not Found!\n";
}

void returnBook() {
    int id;

    cout << "Enter Book ID: ";
    cin >> id;

    for (auto &b : books) {
        if (b.id == id) {
            if (b.issued) {
                b.issued = false;
                cout << "Book Returned Successfully!\n";
            } else {
                cout << "Book Was Not Issued!\n";
            }
            return;
        }
    }

    cout << "Book Not Found!\n";
}

int main() {
    int choice;

    do {
        cout << "\n===== LIBRARY MANAGEMENT SYSTEM =====\n";
        cout << "1. Add Book\n";
        cout << "2. Display Books\n";
        cout << "3. Search Book\n";
        cout << "4. Issue Book\n";
        cout << "5. Return Book\n";
        cout << "6. Exit\n";

        cout << "Enter Choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                addBook();
                break;

            case 2:
                displayBooks();
                break;

            case 3:
                searchBook();
                break;

            case 4:
                issueBook();
                break;

            case 5:
                returnBook();
                break;

            case 6:
                cout << "Exiting...";
                break;

            default:
                cout << "Invalid Choice!";
        }

    } while(choice != 6);

    return 0;
}
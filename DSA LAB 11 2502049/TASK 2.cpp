
#include <iostream>
#include <string>
using namespace std;

struct Book {
    int id;
    string title;
    string author;
    Book* next;
};

Book* table[10] = {NULL};

int hashFunction(int id) {
    return id % 10;
}

// Insertion
void insertBook(int id, string title, string author) {
    int index = hashFunction(id);

    Book* temp = table[index];

    while (temp != NULL) {
        if (temp->id == id) {
            cout << "Book already exists!\n";
            return;
        }
        temp = temp->next;
    }

    Book* newNode = new Book;

    newNode->id = id;
    newNode->title = title;
    newNode->author = author;

    newNode->next = table[index];
    table[index] = newNode;

    cout << "Book inserted successfully!\n";
}

// Searching
void searchBook(int id) {
    int index = hashFunction(id);
    Book* temp = table[index];

    while (temp != NULL) {
        if (temp->id == id) {
            cout << "\nBook Found!\n";
            cout << "Book ID: " << temp->id << endl;
            cout << "Title: " << temp->title << endl;
            cout << "Author: " << temp->author << endl;
            return;
        }

        temp = temp->next;
    }

    cout << "Book not found!\n";
}

// Deletion
void deleteBook(int id) {
    int index = hashFunction(id);

    Book* temp = table[index];
    Book* prev = NULL;

    while (temp != NULL) {

        if (temp->id == id) {

            if (prev == NULL)
                table[index] = temp->next;
            else
                prev->next = temp->next;

            delete temp;

            cout << "Book deleted successfully!\n";
            return;
        }

        prev = temp;
        temp = temp->next;
    }

    cout << "Book not found!\n";
}

// Updating
void updateBook(int id) {
    int index = hashFunction(id);
    Book* temp = table[index];

    while (temp != NULL) {

        if (temp->id == id) {

            cout << "Enter new title: ";
            cin.ignore();
            getline(cin, temp->title);

            cout << "Enter new author: ";
            getline(cin, temp->author);

            cout << "Book updated successfully!\n";
            return;
        }

        temp = temp->next;
    }

    cout << "Book not found!\n";
}

// Display Hash Table
void display() {

    cout << "\n----- BOOK HASH TABLE -----\n";

    for (int i = 0; i < 10; i++) {

        cout << "Index " << i << " : ";

        Book* temp = table[i];

        while (temp != NULL) {

            cout << "[" << temp->id << ", "
                 << temp->title << ", "
                 << temp->author << "] -> ";

            temp = temp->next;
        }

        cout << "NULL\n";
    }
}

int main() {

    insertBook(201, "Book 201", "Author 1");
    insertBook(211, "Book 211", "Author 2");
    insertBook(221, "Book 221", "Author 3");
    insertBook(202, "Book 202", "Author 4");
    insertBook(212, "Book 212", "Author 5");
    insertBook(222, "Book 222", "Author 6");
    insertBook(203, "Book 203", "Author 7");

    int choice, id;
    string title, author;

    do {

        cout << "\n===== LIBRARY MANAGEMENT =====\n";
        cout << "1. Insert Book\n";
        cout << "2. Search Book\n";
        cout << "3. Delete Book\n";
        cout << "4. Update Book\n";
        cout << "5. Display Hash Table\n";
        cout << "0. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            cout << "Enter Book ID: ";
            cin >> id;

            cout << "Enter Book Title: ";
            cin.ignore();
            getline(cin, title);

            cout << "Enter Author Name: ";
            getline(cin, author);

            insertBook(id, title, author);
            display();
            break;

        case 2:
            cout << "Enter Book ID: ";
            cin >> id;
            searchBook(id);
            display();
            break;

        case 3:
            cout << "Enter Book ID: ";
            cin >> id;
            deleteBook(id);
            display();
            break;

        case 4:
            cout << "Enter Book ID: ";
            cin >> id;
            updateBook(id);
            display();
            break;

        case 5:
            display();
            break;

        case 0:
            cout << "Program Ended!\n";
            break;

        default:
            cout << "Invalid Choice!\n";
        }

    } while (choice != 0);

    return 0;
}


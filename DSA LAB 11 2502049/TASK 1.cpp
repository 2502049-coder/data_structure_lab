
#include <iostream>
#include <string>
using namespace std;

struct Student {
    int id;
    string name;
    Student* next;
};

Student* table[10] = {NULL};

int hashFunction(int id) {
    return id % 10;
}

// Insertion
void insertStudent(int id, string name) {
    int index = hashFunction(id);

    Student* temp = table[index];

    while (temp != NULL) {
        if (temp->id == id) {
            cout << "Student ID already exists!\n";
            return;
        }
        temp = temp->next;
    }

    Student* newNode = new Student;
    newNode->id = id;
    newNode->name = name;
    newNode->next = table[index];

    table[index] = newNode;

    cout << "Student inserted successfully!\n";
}

// Searching
void searchStudent(int id) {
    int index = hashFunction(id);
    Student* temp = table[index];

    while (temp != NULL) {
        if (temp->id == id) {
            cout << "Student Found!\n";
            cout << "ID: " << temp->id << endl;
            cout << "Name: " << temp->name << endl;
            return;
        }
        temp = temp->next;
    }

    cout << "Student not found!\n";
}

// Deletion
void deleteStudent(int id) {
    int index = hashFunction(id);

    Student* temp = table[index];
    Student* prev = NULL;

    while (temp != NULL) {
        if (temp->id == id) {

            if (prev == NULL)
                table[index] = temp->next;
            else
                prev->next = temp->next;

            delete temp;

            cout << "Student deleted successfully!\n";
            return;
        }

        prev = temp;
        temp = temp->next;
    }

    cout << "Student not found!\n";
}

// Updating
void updateStudent(int id) {
    int index = hashFunction(id);
    Student* temp = table[index];

    while (temp != NULL) {
        if (temp->id == id) {
            cout << "Enter new student name: ";
            cin.ignore();
            getline(cin, temp->name);

            cout << "Student updated successfully!\n";
            return;
        }

        temp = temp->next;
    }

    cout << "Student not found!\n";
}

// Display Hash Table
void display() {
    int total;

    cout << "\n----- STUDENT HASH TABLE -----\n";

    for (int i = 0; i < 10; i++) {
        cout << "Index " << i << " : ";

        Student* temp = table[i];
        total = 0;

        while (temp != NULL) {
            cout << "[" << temp->id << ", "
                 << temp->name << "] -> ";

            total++;
            temp = temp->next;
        }

        cout << "NULL";
        cout << " | Total Students: " << total << endl;
    }
}

int main() {

    insertStudent(105, "Student 105");
    insertStudent(115, "Student 115");
    insertStudent(125, "Student 125");
    insertStudent(135, "Student 135");
    insertStudent(106, "Student 106");
    insertStudent(116, "Student 116");
    insertStudent(126, "Student 126");

    int choice, id;
    string name;

    do {
        cout << "\n===== STUDENT MANAGEMENT =====\n";
        cout << "1. Insert Student\n";
        cout << "2. Search Student\n";
        cout << "3. Delete Student\n";
        cout << "4. Update Student\n";
        cout << "5. Display Hash Table\n";
        cout << "0. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            cout << "Enter Student ID: ";
            cin >> id;

            cout << "Enter Student Name: ";
            cin.ignore();
            getline(cin, name);

            insertStudent(id, name);
            break;

        case 2:
            cout << "Enter Student ID: ";
            cin >> id;
            searchStudent(id);
            break;

        case 3:
            cout << "Enter Student ID: ";
            cin >> id;
            deleteStudent(id);
            break;

        case 4:
            cout << "Enter Student ID: ";
            cin >> id;
            updateStudent(id);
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



#include <iostream>
#include <string>
using namespace std;

struct Employee {
    int id;
    string name;
    float salary;
    Employee* next;
};

Employee* table[10] = {NULL};

int hashFunction(int id) {
    return id % 10;
}

// Insertion
void insertEmployee(int id, string name, float salary) {

    int index = hashFunction(id);

    Employee* temp = table[index];

    while (temp != NULL) {
        if (temp->id == id) {
            cout << "Employee already exists!\n";
            return;
        }
        temp = temp->next;
    }

    Employee* newNode = new Employee;

    newNode->id = id;
    newNode->name = name;
    newNode->salary = salary;

    newNode->next = table[index];
    table[index] = newNode;

    cout << "Employee inserted successfully!\n";
}

// Searching
void searchEmployee(int id) {

    int index = hashFunction(id);

    Employee* temp = table[index];

    while (temp != NULL) {

        if (temp->id == id) {

            cout << "\nEmployee Found!\n";
            cout << "ID: " << temp->id << endl;
            cout << "Name: " << temp->name << endl;
            cout << "Salary: " << temp->salary << endl;

            return;
        }

        temp = temp->next;
    }

    cout << "Employee not found!\n";
}

// Deletion
void deleteEmployee(int id) {

    int index = hashFunction(id);

    Employee* temp = table[index];
    Employee* prev = NULL;

    while (temp != NULL) {

        if (temp->id == id) {

            if (prev == NULL)
                table[index] = temp->next;
            else
                prev->next = temp->next;

            delete temp;

            cout << "Employee deleted successfully!\n";
            return;
        }

        prev = temp;
        temp = temp->next;
    }

    cout << "Employee not found!\n";
}

// Updating
void updateEmployee(int id) {

    int index = hashFunction(id);

    Employee* temp = table[index];

    while (temp != NULL) {

        if (temp->id == id) {

            cout << "Enter new employee name: ";
            cin.ignore();
            getline(cin, temp->name);

            cout << "Enter new salary: ";
            cin >> temp->salary;

            cout << "Employee updated successfully!\n";
            return;
        }

        temp = temp->next;
    }

    cout << "Employee not found!\n";
}

// Display All Employees
void display() {

    cout << "\n----- EMPLOYEE HASH TABLE -----\n";

    for (int i = 0; i < 10; i++) {

        cout << "Index " << i << " : ";

        Employee* temp = table[i];

        while (temp != NULL) {

            cout << "[" << temp->id << ", "
                 << temp->name << ", "
                 << temp->salary << "] -> ";

            temp = temp->next;
        }

        cout << "NULL\n";
    }
}

int main() {

    insertEmployee(301, "Ali", 50000);
    insertEmployee(311, "Ahmed", 55000);
    insertEmployee(321, "Usman", 60000);
    insertEmployee(302, "Hassan", 45000);
    insertEmployee(312, "Hamza", 65000);
    insertEmployee(322, "Bilal", 70000);

    int choice, id;
    string name;
    float salary;

    do {

        cout << "\n===== EMPLOYEE MANAGEMENT =====\n";
        cout << "1. Insert Employee\n";
        cout << "2. Search Employee\n";
        cout << "3. Delete Employee\n";
        cout << "4. Update Employee\n";
        cout << "5. Display Employees\n";
        cout << "0. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            cout << "Enter Employee ID: ";
            cin >> id;

            cout << "Enter Name: ";
            cin.ignore();
            getline(cin, name);

            cout << "Enter Salary: ";
            cin >> salary;

            insertEmployee(id, name, salary);
            display();
            break;

        case 2:
            cout << "Enter Employee ID: ";
            cin >> id;
            searchEmployee(id);
            display();
            break;

        case 3:
            cout << "Enter Employee ID: ";
            cin >> id;
            deleteEmployee(id);
            display();
            break;

        case 4:
            cout << "Enter Employee ID: ";
            cin >> id;
            updateEmployee(id);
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


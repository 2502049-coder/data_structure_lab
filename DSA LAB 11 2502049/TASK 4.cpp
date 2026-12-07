
#include <iostream>
#include <string>
using namespace std;

class Patient {

public:
    int id;
    string name;
    int age;
    string doctor;
    Patient* next;

    Patient(int i, string n, int a, string d) {

        id = i;
        name = n;
        age = a;
        doctor = d;
        next = NULL;
    }
};

class HashTable {

private:
    Patient* table[10];

    int hashFunction(int id) {
        return id % 10;
    }

public:

    // Constructor
    HashTable() {

        for (int i = 0; i < 10; i++) {
            table[i] = NULL;
        }
    }

    // Insertion
    void insertPatient(int id, string name, int age,
                       string doctor) {

        int index = hashFunction(id);

        Patient* temp = table[index];

        while (temp != NULL) {
            if (temp->id == id) {
                cout << "Patient already exists!\n";
                return;
            }
            temp = temp->next;
        }

        Patient* newNode =
            new Patient(id, name, age, doctor);

        newNode->next = table[index];
        table[index] = newNode;

        cout << "Patient inserted successfully!\n";
    }

    // Searching
    void searchPatient(int id) {

        int index = hashFunction(id);

        Patient* temp = table[index];

        while (temp != NULL) {

            if (temp->id == id) {

                cout << "\nPatient Found!\n";
                cout << "Patient ID: " << temp->id << endl;
                cout << "Name: " << temp->name << endl;
                cout << "Age: " << temp->age << endl;
                cout << "Doctor: " << temp->doctor << endl;

                return;
            }

            temp = temp->next;
        }

        cout << "Patient not found!\n";
    }

    // Deletion
    void deletePatient(int id) {

        int index = hashFunction(id);

        Patient* temp = table[index];
        Patient* prev = NULL;

        while (temp != NULL) {

            if (temp->id == id) {

                if (prev == NULL)
                    table[index] = temp->next;
                else
                    prev->next = temp->next;

                delete temp;

                cout << "Patient deleted successfully!\n";
                return;
            }

            prev = temp;
            temp = temp->next;
        }

        cout << "Patient not found!\n";
    }

    // Updating
    void updatePatient(int id) {

        int index = hashFunction(id);

        Patient* temp = table[index];

        while (temp != NULL) {

            if (temp->id == id) {

                cout << "Enter new patient name: ";
                cin.ignore();
                getline(cin, temp->name);

                cout << "Enter new age: ";
                cin >> temp->age;

                cout << "Enter new doctor name: ";
                cin.ignore();
                getline(cin, temp->doctor);

                cout << "Patient updated successfully!\n";
                return;
            }

            temp = temp->next;
        }

        cout << "Patient not found!\n";
    }

    // Display All Patients
    void display() {

        cout << "\n----- HOSPITAL HASH TABLE -----\n";

        for (int i = 0; i < 10; i++) {

            cout << "Index " << i << " : ";

            Patient* temp = table[i];

            while (temp != NULL) {

                cout << "[" << temp->id << ", "
                     << temp->name << ", "
                     << temp->age << ", "
                     << temp->doctor << "] -> ";

                temp = temp->next;
            }

            cout << "NULL\n";
        }
    }

    // Destructor
    ~HashTable() {

        for (int i = 0; i < 10; i++) {

            Patient* temp = table[i];

            while (temp != NULL) {

                Patient* del = temp;
                temp = temp->next;

                delete del;
            }
        }
    }
};

int main() {

    HashTable hospital;

    hospital.insertPatient(401, "Ali", 25, "Dr Ahmed");
    hospital.insertPatient(411, "Usman", 30, "Dr Sara");
    hospital.insertPatient(421, "Ahmed", 35, "Dr Khan");
    hospital.insertPatient(402, "Hassan", 28, "Dr Ali");
    hospital.insertPatient(412, "Bilal", 40, "Dr Sara");
    hospital.insertPatient(422, "Hamza", 32, "Dr Ahmed");
    hospital.insertPatient(403, "Umar", 22, "Dr Khan");

    int choice, id, age;
    string name, doctor;

    do {

        cout << "\n===== HOSPITAL MANAGEMENT =====\n";

        cout << "1. Insert Patient\n";
        cout << "2. Search Patient\n";
        cout << "3. Delete Patient\n";
        cout << "4. Update Patient\n";
        cout << "5. Display Patients\n";
        cout << "0. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {

        case 1:

            cout << "Enter Patient ID: ";
            cin >> id;

            cout << "Enter Patient Name: ";
            cin.ignore();
            getline(cin, name);

            cout << "Enter Age: ";
            cin >> age;

            cout << "Enter Doctor Name: ";
            cin.ignore();
            getline(cin, doctor);

            hospital.insertPatient(id, name, age, doctor);
            hospital.display();

            break;

        case 2:

            cout << "Enter Patient ID: ";
            cin >> id;

            hospital.searchPatient(id);
            hospital.display();

            break;

        case 3:

            cout << "Enter Patient ID: ";
            cin >> id;

            hospital.deletePatient(id);
            hospital.display();

            break;

        case 4:

            cout << "Enter Patient ID: ";
            cin >> id;

            hospital.updatePatient(id);
            hospital.display();

            break;

        case 5:

            hospital.display();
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


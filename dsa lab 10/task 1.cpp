
#include <iostream>
#include <string>
using namespace std;

class HashTable
{
private:
    int id[10];
    string name[10];
    string disease[10];

public:
    HashTable()
    {
        for (int i = 0; i < 10; i++)
        {
            id[i] = -1;
        }
    }

    int hashFunction(int patientID)
    {
        return patientID % 10;
    }

    void insert(int patientID, string patientName,
                string patientDisease)
    {
        int index = hashFunction(patientID);

        while (id[index] != -1)
        {
            index = (index + 1) % 10;
        }

        id[index] = patientID;
        name[index] = patientName;
        disease[index] = patientDisease;
    }

    void display()
    {
        cout << "\nHospital Patient Hash Table\n";
        cout << "Index\tID\tName\tDisease\n";

        for (int i = 0; i < 10; i++)
        {
            cout << i << "\t";

            if (id[i] == -1)
                cout << "Empty\n";
            else
                cout << id[i] << "\t"
                     << name[i] << "\t"
                     << disease[i] << endl;
        }
    }
};

int main()
{
    HashTable patients;

    patients.insert(201, "Ahmed", "Fever");
    patients.insert(211, "Sara", "Flu");
    patients.insert(221, "Ali", "Diabetes");
    patients.insert(205, "Hassan", "Allergy");
    patients.insert(215, "Ayesha", "Asthma");
    patients.insert(208, "Bilal", "Fever");

    patients.display();

    return 0;
}


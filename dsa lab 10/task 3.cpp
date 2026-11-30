
#include <iostream>
#include <string>
using namespace std;

class HashTable
{
private:
    int id[10];
    string studentName[10];
    string courseCode[10];

public:
    HashTable()
    {
        for (int i = 0; i < 10; i++)
        {
            id[i] = -1;
        }
    }

    int hashFunction(int registrationID)
    {
        return registrationID % 10;
    }

    void insert(int registrationID, string name,
                string course)
    {
        int index = hashFunction(registrationID);

        while (id[index] != -1)
        {
            index = (index + 1) % 10;
        }

        id[index] = registrationID;
        studentName[index] = name;
        courseCode[index] = course;
    }

    void display()
    {
        cout << "\nUniversity Course Hash Table\n";
        cout << "Index\tID\tStudent\tCourse\n";

        for (int i = 0; i < 10; i++)
        {
            cout << i << "\t";

            if (id[i] == -1)
                cout << "Empty\n";
            else
                cout << id[i] << "\t"
                     << studentName[i] << "\t"
                     << courseCode[i] << endl;
        }
    }
};

int main()
{
    HashTable courses;

    courses.insert(401, "Usman", "CS101");
    courses.insert(411, "Fatima", "AI201");
    courses.insert(421, "Hamza", "SE301");
    courses.insert(406, "Zain", "CS102");
    courses.insert(416, "Maryam", "AI202");
    courses.insert(426, "Hassan", "SE302");
    courses.insert(408, "Ayesha", "CS103");

    courses.display();

    return 0;
}


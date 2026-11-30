
#include <iostream>
#include <string>
using namespace std;

class HashTable
{
private:
    int id[10];
    string title[10];
    string author[10];

public:
    HashTable()
    {
        for (int i = 0; i < 10; i++)
        {
            id[i] = -1;
        }
    }

    int hashFunction(int bookID)
    {
        return bookID % 10;
    }

    void insert(int bookID, string bookTitle,
                string authorName)
    {
        int index = hashFunction(bookID);

        while (id[index] != -1)
        {
            index = (index + 1) % 10;
        }

        id[index] = bookID;
        title[index] = bookTitle;
        author[index] = authorName;
    }

    void display()
    {
        cout << "\nLibrary Book Hash Table\n";
        cout << "Index\tID\tBook Title\tAuthor\n";

        for (int i = 0; i < 10; i++)
        {
            cout << i << "\t";

            if (id[i] == -1)
                cout << "Empty\n";
            else
                cout << id[i] << "\t"
                     << title[i] << "\t"
                     << author[i] << endl;
        }
    }
};

int main()
{
    HashTable books;

    books.insert(301, "Data Structures", "Mark Allen");
    books.insert(311, "C++ Programming", "Bjarne");
    books.insert(321, "Database Systems", "Elmasri");
    books.insert(305, "Computer Networks", "Tanenbaum");
    books.insert(315, "Operating Systems", "Galvin");
    books.insert(308, "Artificial Intelligence", "Russell");

    books.display();

    return 0;
}


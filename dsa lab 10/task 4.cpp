
#include <iostream>
#include <string>
using namespace std;

class HashTable
{
private:
    int id[10];
    string customerName[10];
    string productName[10];

public:
    HashTable()
    {
        for (int i = 0; i < 10; i++)
        {
            id[i] = -1;
        }
    }

    int hashFunction(int orderID)
    {
        return orderID % 10;
    }

    void insert(int orderID, string customer,
                string product)
    {
        int index = hashFunction(orderID);

        while (id[index] != -1)
        {
            index = (index + 1) % 10;
        }

        id[index] = orderID;
        customerName[index] = customer;
        productName[index] = product;
    }

    void display()
    {
        cout << "\nOnline Shopping Hash Table\n";
        cout << "Index\tID\tCustomer\tProduct\n";

        for (int i = 0; i < 10; i++)
        {
            cout << i << "\t";

            if (id[i] == -1)
                cout << "Empty\n";
            else
                cout << id[i] << "\t"
                     << customerName[i] << "\t"
                     << productName[i] << endl;
        }
    }
};

int main()
{
    HashTable orders;

    orders.insert(501, "Ali", "Laptop");
    orders.insert(511, "Ahmed", "Mobile");
    orders.insert(521, "Sara", "Headphones");
    orders.insert(506, "Bilal", "Keyboard");
    orders.insert(516, "Ayesha", "Mouse");
    orders.insert(526, "Hassan", "Monitor");
    orders.insert(508, "Fatima", "Printer");
    orders.insert(518, "Usman", "Tablet");

    orders.display();

    return 0;
}


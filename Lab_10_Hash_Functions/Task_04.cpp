
#include <iostream>
#include <string>
using namespace std;

// Name: Umair Shabbir
// Reg. ID: 2502027

// Structure to store customer order information
struct Order
{
    int orderID;
    string customerName;
    string productName;
};

// Hash Table size
const int TABLE_SIZE = 10;

// Hash Table
Order hashTable[TABLE_SIZE];

// Array to check whether a position is occupied
bool occupied[TABLE_SIZE] = {false};

// Hash Function
int hashFunction(int orderID)
{
    return orderID % TABLE_SIZE;
}

// Function to insert order record
void insertOrder(int id, string customer, string product)
{
    // Calculate hash index
    int index = hashFunction(id);

    // Linear Probing to handle collisions
    while (occupied[index])
    {
        index = (index + 1) % TABLE_SIZE;
    }

    // Insert order information
    hashTable[index].orderID = id;
    hashTable[index].customerName = customer;
    hashTable[index].productName = product;

    occupied[index] = true;

    cout << "Order " << id
         << " inserted at index " << index << endl;
}

// Function to display all order records
void displayOrders()
{
    cout << "\n===== ONLINE SHOPPING ORDER RECORDS =====\n";

    cout << "Index\tOrder ID\tCustomer Name\tProduct Name\n";

    for (int i = 0; i < TABLE_SIZE; i++)
    {
        if (occupied[i])
        {
            cout << i << "\t"
                 << hashTable[i].orderID << "\t\t"
                 << hashTable[i].customerName << "\t\t"
                 << hashTable[i].productName << endl;
        }
        else
        {
            cout << i << "\tEmpty" << endl;
        }
    }
}

int main()
{
    // Inserting customer order records
    insertOrder(501, "Ali", "Laptop");
    insertOrder(511, "Ahmed", "Mobile");
    insertOrder(521, "Sara", "Headphones");
    insertOrder(506, "Bilal", "Keyboard");
    insertOrder(516, "Ayesha", "Mouse");
    insertOrder(526, "Hassan", "Monitor");
    insertOrder(508, "Fatima", "Printer");
    insertOrder(518, "Usman", "Tablet");

    // Display all order records
    displayOrders();

    return 0;
}

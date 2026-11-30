
#include <iostream>
#include <string>
using namespace std;

// Name: Umair Shabbir
// Reg. ID: 2502027

// Structure to store book information
struct Book
{
    int bookID;
    string bookTitle;
    string authorName;
};

// Hash Table size
const int TABLE_SIZE = 10;

// Hash Table
Book hashTable[TABLE_SIZE];

// Array to check whether a position is occupied
bool occupied[TABLE_SIZE] = {false};

// Hash Function
int hashFunction(int bookID)
{
    return bookID % TABLE_SIZE;
}

// Function to insert book record
void insertBook(int id, string title, string author)
{
    // Calculate hash index
    int index = hashFunction(id);

    // Linear Probing to handle collisions
    while (occupied[index])
    {
        index = (index + 1) % TABLE_SIZE;
    }

    // Insert book information
    hashTable[index].bookID = id;
    hashTable[index].bookTitle = title;
    hashTable[index].authorName = author;

    occupied[index] = true;

    cout << "Book " << title
         << " inserted at index " << index << endl;
}

// Function to display all books
void displayBooks()
{
    cout << "\n===== LIBRARY BOOK RECORDS =====\n";

    cout << "Index\tBook ID\t\tBook Title"
         << "\t\tAuthor Name\n";

    for (int i = 0; i < TABLE_SIZE; i++)
    {
        if (occupied[i])
        {
            cout << i << "\t"
                 << hashTable[i].bookID << "\t\t"
                 << hashTable[i].bookTitle << "\t\t"
                 << hashTable[i].authorName << endl;
        }
        else
        {
            cout << i << "\tEmpty" << endl;
        }
    }
}

int main()
{
    // Inserting book records
    insertBook(301, "Data Structures", "Mark Allen");
    insertBook(311, "C++ Programming", "Bjarne");
    insertBook(321, "Database Systems", "Elmasri");
    insertBook(305, "Computer Networks", "Tanenbaum");
    insertBook(315, "Operating Systems", "Galvin");
    insertBook(308, "Artificial Intelligence", "Russell");

    // Display all book records
    displayBooks();

    return 0;
}

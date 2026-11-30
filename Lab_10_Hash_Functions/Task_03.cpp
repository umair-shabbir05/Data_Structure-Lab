
#include <iostream>
#include <string>
using namespace std;

// Name: Umair Shabbir
// Reg. ID: 2502027

// Structure to store registration information
struct Registration
{
    int registrationID;
    string studentName;
    string courseCode;
};

// Hash Table size
const int TABLE_SIZE = 10;

// Hash Table
Registration hashTable[TABLE_SIZE];

// Array to check whether a position is occupied
bool occupied[TABLE_SIZE] = {false};

// Hash Function
int hashFunction(int registrationID)
{
    return registrationID % TABLE_SIZE;
}

// Function to insert registration record
void insertRegistration(int id, string name, string course)
{
    // Calculate hash index
    int index = hashFunction(id);

    // Linear Probing to handle collisions
    while (occupied[index])
    {
        index = (index + 1) % TABLE_SIZE;
    }

    // Insert registration information
    hashTable[index].registrationID = id;
    hashTable[index].studentName = name;
    hashTable[index].courseCode = course;

    occupied[index] = true;

    cout << "Registration of " << name
         << " inserted at index " << index << endl;
}

// Function to display all registration records
void displayRegistrations()
{
    cout << "\n===== UNIVERSITY COURSE REGISTRATION RECORDS =====\n";

    cout << "Index\tRegistration ID\tStudent Name\tCourse Code\n";

    for (int i = 0; i < TABLE_SIZE; i++)
    {
        if (occupied[i])
        {
            cout << i << "\t"
                 << hashTable[i].registrationID << "\t\t"
                 << hashTable[i].studentName << "\t\t"
                 << hashTable[i].courseCode << endl;
        }
        else
        {
            cout << i << "\tEmpty" << endl;
        }
    }
}

int main()
{
    // Inserting registration records
    insertRegistration(401, "Usman", "CS101");
    insertRegistration(411, "Fatima", "AI201");
    insertRegistration(421, "Hamza", "SE301");
    insertRegistration(406, "Zain", "CS102");
    insertRegistration(416, "Maryam", "AI202");
    insertRegistration(426, "Hassan", "SE302");
    insertRegistration(408, "Ayesha", "CS103");

    // Display all registration records
    displayRegistrations();

    return 0;
}


#include <iostream>
#include <string>
using namespace std;

// Name: Umair Shabbir
// Reg. ID: 2502027

// Structure to store patient information
struct Patient
{
    int patientID;
    string patientName;
    string disease;
};

// Hash Table size
const int TABLE_SIZE = 10;

// Hash Table
Patient hashTable[TABLE_SIZE];

// Array to check whether a position is occupied
bool occupied[TABLE_SIZE] = {false};

// Hash Function
int hashFunction(int patientID)
{
    return patientID % TABLE_SIZE;
}

// Function to insert patient record
void insertPatient(int id, string name, string disease)
{
    int index = hashFunction(id);

    // Linear Probing to handle collisions
    while (occupied[index])
    {
        index = (index + 1) % TABLE_SIZE;
    }

    // Insert patient record
    hashTable[index].patientID = id;
    hashTable[index].patientName = name;
    hashTable[index].disease = disease;

    occupied[index] = true;

    cout << "Patient " << name
         << " inserted at index " << index << endl;
}

// Function to display all patient records
void displayPatients()
{
    cout << "\n===== HOSPITAL PATIENT RECORDS =====\n";

    cout << "Index\tPatient ID\tPatient Name\tDisease\n";

    for (int i = 0; i < TABLE_SIZE; i++)
    {
        if (occupied[i])
        {
            cout << i << "\t"
                 << hashTable[i].patientID << "\t\t"
                 << hashTable[i].patientName << "\t\t"
                 << hashTable[i].disease << endl;
        }
        else
        {
            cout << i << "\tEmpty" << endl;
        }
    }
}

int main()
{
    // Inserting patient records
    insertPatient(201, "Ahmed", "Fever");
    insertPatient(211, "Sara", "Flu");
    insertPatient(221, "Ali", "Diabetes");
    insertPatient(205, "Hassan", "Allergy");
    insertPatient(215, "Ayesha", "Asthma");
    insertPatient(208, "Bilal", "Fever");

    // Display all patient records
    displayPatients();

    return 0;
}

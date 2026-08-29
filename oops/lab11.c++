#include <iostream>
#include <fstream>
#include <string>

using namespace std;

// Define a structure for student records
struct Student {
    int roll;
    string name;
    float marks;
};

int main() {
    Student s[5]; // Array to store records for 5 students
    ofstream file("students.txt"); // Create or open file

    if (!file) {
        cout << "Error opening file!" << endl;
        return 1;
    }

    cout << "Enter information for 5 students:" << endl;

    for (int i = 0; i < 5; i++) {
        cout << "\nStudent " << i + 1 << ":" << endl;
        cout << "Enter Roll Number: ";
        cin >> s[i].roll;
        cin.ignore(); // Clear buffer for string input
        cout << "Enter Name: ";
        getline(cin, s[i].name);
        cout << "Enter Marks: ";
        cin >> s[i].marks;

        // Write to file using insertion operator
        file << "Roll: " << s[i].roll << " | Name: " << s[i].name 
             << " | Marks: " << s[i].marks << endl;
    }

    file.close(); // Close file to save changes
    cout << "\nRecords successfully saved to 'students.txt'." << endl;

    return 0;
}
#include <iostream>
#include <fstream>
using namespace std;

// Define struct
struct Student {
    char name[50];
    int id;
    float gpa;
};

int main() {
    int n;

    cout << "Enter number of students: ";
    cin >> n;

    Student s;

    // Open file in binary write mode
    ofstream outFile("students.dat", ios::binary);

    for (int i = 0; i < n; i++) {
        cout << "\nEnter details for student " << i + 1 << endl;

        cout << "Name: ";
        cin >> ws; // clear whitespace
        cin.getline(s.name, 50);

        cout << "ID: ";
        cin >> s.id;

        cout << "GPA: ";
        cin >> s.gpa;

        // Write struct to binary file
        outFile.write((char*)&s, sizeof(s));
    }

    outFile.close();

    // Read data back from file
    ifstream inFile("students.dat", ios::binary);

    cout << "\nStored Student Records:\n";

    while (inFile.read((char*)&s, sizeof(s))) {
        cout << "Name: " << s.name << endl;
        cout << "ID: " << s.id << endl;
        cout << "GPA: " << s.gpa << endl;
        cout << "-------------------" << endl;
    }

    inFile.close();

    return 0;
}

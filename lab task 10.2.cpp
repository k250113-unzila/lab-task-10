#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ofstream file("signup.txt", ios::app);  // open file in append mode
    string name, email;
    char choice;

    do {
        // Take user input
        cout << "Enter Name: ";
        getline(cin, name);

        cout << "Enter Email: ";
        getline(cin, email);

        // Write data to file
        file << "Name: " << name << ", Email: " << email << endl;

        // Ask if user wants to add another entry
        cout << "Add another registration? (y/n): ";
        cin >> choice;
        cin.ignore();  // clear input buffer

    } while (choice == 'y' || choice == 'Y');

    file.close();  // close file

    cout << "Registrations saved successfully in signup.txt" << endl;

    return 0;
}

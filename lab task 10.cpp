#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string name;
    string message;

    // Ask user for input
    cout << "Enter the recipient's name: ";
    getline(cin, name);

    cout << "Enter your message: ";
    getline(cin, message);

    // Open file in write mode
    ofstream file("greeting.txt");

    // Write formatted message
    file << "Dear " << name << ",\n";
    file << message << "\n";
    file << "Best Regards!";

    // Close file
    file.close();

    cout << "Greeting message has been written to greeting.txt" << endl;

    return 0;
}

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ofstream file("backup_log.txt", ios::app); // append mode
    string log;

    if (!file) {
        cout << "Error opening file." << endl;
        return 1;
    }

    cout << "Enter log messages (type 'exit' to stop):\n";

    while (true) {
        getline(cin, log);

        if (log == "exit") {
            break;
        }

        // Write log entry
        file << log << endl;

        // Display current file size
        streampos size = file.tellp();
        cout << "Current file size: " << size << " bytes" << endl;
    }

    file.close();

    cout << "Logging completed." << endl;

    return 0;
}

#include <iostream>
#include <fstream>
#include <ctime>
using namespace std;

int main() {
    // Open file in append mode
    ofstream file("system_log.txt", ios::app);

    // Get current time
    time_t now = time(0);
    char* dt = ctime(&now);

    // Write log message
    file << "System started at: " << dt;

    // Close the file
    file.close();

    cout << "Startup logged successfully." << endl;

    return 0;
}

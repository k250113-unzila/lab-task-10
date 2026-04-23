#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ofstream file("diary.txt", ios::app);  // open file in append mode
    string entry;

    cout << "Write your diary entries (type 'exit' to stop):" << endl;

    while (true) {
        getline(cin, entry);  // read a full line

        if (entry == "exit") {
            break;  // stop when user types exit
        }

        file << entry << endl;  // write entry to file
    }

    file.close();  // close the file

    cout << "Diary entries saved successfully in diary.txt" << endl;

    return 0;
}

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    fstream file("draft.txt", ios::in | ios::out); // open file for reading and writing
    string word;
    streampos pos;

    if (!file) {
        cout << "Error opening file." << endl;
        return 1;
    }

    while (file >> word) {
        if (word == "teh") {
            // Get current position and move back 3 characters
            pos = file.tellg();
            file.seekp(pos - streamoff(word.length()));

            // Replace with correct word
            file << "the";
            break; // only fix the first occurrence
        }
    }

    file.close();
    cout << "First typo corrected successfully." << endl;

    return 0;
}

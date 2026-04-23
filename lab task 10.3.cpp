#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
using namespace std;

int main() {
    ifstream file("story.txt");   // Open file for reading
    string line;

    if (!file) {
        cout << "Error opening file." << endl;
        return 1;
    }

    // Read the paragraph line by line
    while (getline(file, line)) {
        // Create string stream from the line
        istringstream iss(line);
        string word;

        // Extract words one by one
        while (iss >> word) {
            cout << word << endl;
        }
    }

    file.close();  // Close the file
    return 0;
}

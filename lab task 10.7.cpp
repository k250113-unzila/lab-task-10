#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream file("article.txt");   // Open file in read mode
    string line;

    if (!file) {
        cout << "Error opening file." << endl;
        return 1;
    }

    // Move to the end to find file size
    file.seekg(0, ios::end);
    int size = file.tellg();

    // Move to halfway point
    file.seekg(size / 2, ios::beg);

    cout << "Preview from the middle of the article:\n\n";

    // Print next 10 lines
    for (int i = 0; i < 10 && getline(file, line); i++) {
        cout << line << endl;
    }

    file.close();
    return 0;
}

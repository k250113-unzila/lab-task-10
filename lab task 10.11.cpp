#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream file("data.txt", ios::in);

    if (!file) {
        cout << "Error opening file." << endl;
        return 1;
    }

    long offset;

    cout << "Enter byte offset: ";
    cin >> offset;

    // Show initial pointer position
    streampos before = file.tellg();
    cout << "Pointer before seekg(): " << before << endl;

    // Move to user-defined position
    file.seekg(offset, ios::beg);

    // Show position after seek
    streampos after = file.tellg();
    cout << "Pointer after seekg(): " << after << endl;

    cout << "\nNext 100 characters:\n\n";

    char ch;
    int count = 0;

    while (file.get(ch) && count < 100) {
        cout << ch;
        count++;
    }

    file.close();

    return 0;
}

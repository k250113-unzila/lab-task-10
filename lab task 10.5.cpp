#include <iostream>
#include <fstream>
#include <cctype>
using namespace std;

int main() {
    ifstream file("secret.txt");   // Open file for reading
    char ch;
    int uppercaseCount = 0;

    if (!file) {
        cout << "Error opening file." << endl;
        return 1;
    }

    // Read file character-by-character
    while (file.get(ch)) {
        if (isupper(ch)) {   // Check if character is uppercase
            uppercaseCount++;
        }
    }

    file.close();  // Close file

    cout << "Number of uppercase signal letters: " << uppercaseCount << endl;

    return 0;
}

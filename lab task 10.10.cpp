
#include <iostream>
#include <fstream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    ifstream file("article.txt");
    ofstream report("report.txt");

    if (!file) {
        cout << "Error opening article.txt" << endl;
        return 1;
    }

    string line;
    int characters = 0, words = 0, lines = 0, punctuation = 0;

    while (getline(file, line)) {
        lines++;
        characters += line.length() + 1; // +1 for newline

        bool inWord = false;

        for (char ch:line) {
            // Count punctuation
            if (ispunct(ch)) {
                punctuation++;
            }

            // Count words properly
            if (isspace(ch)) {
                inWord = false;
            } else if (!inWord) {
                inWord = true;
                words++;
            }
        }
    }

    file.close();

    // Write report
    report << "===== CONTENT ANALYSIS REPORT =====\n";
    report << "Total Characters: " << characters << "\n";
    report << "Total Words: " << words << "\n";
    report << "Total Lines: " << lines << "\n";
    report << "Punctuation Marks: " << punctuation << "\n";
    report << "===================================\n";

    report.close();

    cout << "Report generated successfully in report.txt" << endl;

    return 0;
}

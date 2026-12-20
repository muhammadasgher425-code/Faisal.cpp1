#include <cctype>
#include <iostream>
#include <string>
using namespace std;

int main() {
    string line, clean = "";

    cout << "Enter a string:" << endl;
    getline(cin, line);

    int length = line.length();
    for (int i = 0; i < length; i++) {
        if (line[i] != ' ') {
            clean += (char)tolower(line[i]);
        }
    }

    bool palindrome = true;
    int size = clean.length();
    for (int i = 0; i < size / 2; i++) {
        if (clean[i] != clean[size - 1 - i]) {
            palindrome = false;
        }
    }

    if (palindrome) {
        cout << "It is a palindrome" << endl;
    } else {
        cout << "It is not a palindrome" << endl;
    }

    return 0;
}
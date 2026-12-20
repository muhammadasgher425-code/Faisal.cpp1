#include <cctype>
#include <iostream>
#include <string>
using namespace std;

int main() {
    string text;
    int count[26] = {0};

    cout << "Enter a paragraph:" << endl;
    getline(cin, text);

    for (char ch : text) {
        char c = tolower(ch);

        if (c >= 'a' && c <= 'z') {
            count[c - 'a']++;
        }
    }

    for (int i = 0; i < 26; i++) {
        if (count[i] > 0) {
            cout << (char)('a' + i) << ": " << count[i] << endl;
        }
    }

    return 0;
}
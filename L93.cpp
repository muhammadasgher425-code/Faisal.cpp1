#include <iostream>
using namespace std;

int main() {
    int rows = 3, cols = 4;

    int **table = new int*[rows];
    for (int i = 0; i < rows; i++) {
        table[i] = new int[cols];
    }

    int value = 1;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            table[i][j] = value;
            value++;
        }
    }

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << table[i][j] << " ";
        }
        cout << endl;
    }

    for (int i = 0; i < rows; i++) {
        delete[] table[i];
    }
    delete[] table;

    return 0;
}
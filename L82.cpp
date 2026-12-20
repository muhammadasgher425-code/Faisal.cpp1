#include <iomanip>
#include <iostream>
using namespace std;

int main() {
    int a[5][5], b[5][5], c[5][5];
    int r1, c1, r2, c2;

    cout << "Rows and columns of matrix A:" << endl;
    cin >> r1 >> c1;

    cout << "Rows and columns of matrix B:" << endl;
    cin >> r2 >> c2;

    if (r1 < 1 || c1 < 1 || r2 < 1 || c2 < 1 ||
        r1 > 5 || c1 > 5 || r2 > 5 || c2 > 5) {
        cout << "Size must be between 1 and 5" << endl;
        return 0;
    }

    if (c1 != r2) {
        cout << "Cannot multiply: columns of A must equal rows of B" << endl;
        return 0;
    }

    cout << "Enter matrix A:" << endl;
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c1; j++) {
            cin >> a[i][j];
        }
    }

    cout << "Enter matrix B:" << endl;
    for (int i = 0; i < r2; i++) {
        for (int j = 0; j < c2; j++) {
            cin >> b[i][j];
        }
    }

    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            c[i][j] = 0;
            for (int k = 0; k < c1; k++) {
                c[i][j] += a[i][k] * b[k][j];
            }
        }
    }

    cout << "Result:" << endl;
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            cout << setw(5) << c[i][j];
        }
        cout << endl;
    }

    return 0;
}
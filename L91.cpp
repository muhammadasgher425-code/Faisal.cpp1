#include <iostream>
using namespace std;

void swapPointers(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x = 3, y = 7;

    cout << "Before: " << x << " " << y << endl;

    swapPointers(&x, &y);

    cout << "After: " << x << " " << y << endl;

    return 0;
}
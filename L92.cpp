#include <iostream>
using namespace std;

int main() {
    int numbers[5] = {12, 45, 7, 89, 23};
    int *p = numbers;
    int max = *p;

    for (int i = 1; i < 5; i++) {
        if (*(p + i) > max) {
            max = *(p + i);
        }
    }

    cout << "Maximum: " << max << endl;

    return 0;
}
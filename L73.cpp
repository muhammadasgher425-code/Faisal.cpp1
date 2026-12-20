#include <iostream>
using namespace std;

int bubbleSort(int arr[], int size) {
    int swaps = 0;
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swaps++;
            }
        }
    }
    return swaps;
}

int main() {
    int numbers[5] = {5, 3, 8, 1, 2};
    int swaps = bubbleSort(numbers, 5);
    cout << "Sorted: ";
    for (int i = 0; i < 5; i++) {
        cout << numbers[i] << " ";
    }
    cout << endl;
    cout << "Swaps: " << swaps << endl;
    return 0;
}
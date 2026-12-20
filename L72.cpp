#include <iostream>
using namespace std;

int linearSearch(int arr[], int size, int key) 
{
    for (int i = 0; i < size; i++) {
        if (arr[i] == key)
		 return i;
    }
    return -1;
}

int main() 
{
    int numbers[5] = {5, 8, 12, 20, 7};
    cout << "Search 12: " << linearSearch(numbers, 5, 12) << endl;
    cout << "Search 99: " << linearSearch(numbers, 5, 99) << endl;
    return 0;
}
#include <iostream>
using namespace std;

int main() {
    int *p = new int(5);
    cout << "Before delete: " << *p << endl;

    delete p;
    cout << "After delete, p is a dangling pointer" << endl;

    p = nullptr;

    if (p == nullptr) {
        cout << "p is now nullptr, so it is safe to check" << endl;
    }

    return 0;
}
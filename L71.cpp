#include <iostream>
#include <vector>
using namespace std;
#include<iostream>
using namespace std;
int main() 
{
    int n;
    cout << "How many marks?" << endl;
    cin >> n;
    if (n <= 0) {
        cout << "Invalid number of marks" << endl;
        return 0;
    }

    vector<int> marks;
    int total = 0;
    for (int i = 0; i < n; i++) {
        int m;
        cin >> m;
        marks.push_back(m);
        total = total + m;
    }

    float average = (float)total / n;
    cout << "Average: " << average << endl;
    cout << "Marks above average: ";
    for (int m : marks) {
        if (m > average) {
            cout << m << " ";
        }
    }
    cout << endl;
    return 0;
}
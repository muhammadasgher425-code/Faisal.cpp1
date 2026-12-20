#include <iostream>
#include <string>
#include <vector>
using namespace std;
struct Date {
    int day;
    int month;
    int year;
};
struct Farmer {
    int id;
    string name;
    Date registered;
};
int main() {
    vector<Farmer> farmers = {{1, "Ahmed", {5, 1, 2025}}, {2, "Sana", {20, 3, 2026}}, {3, "Bilal", {14, 7, 2026}},
                              {4, "Zara", {2, 11, 2025}}, {5, "Usman", {30, 9, 2026}}};
    int n = farmers.size();
    cout << "Registered in 2026:" << endl;
    for (int i = 0; i < n; i++) {
        if (farmers[i].registered.year == 2026) {
            cout << farmers[i].id << " " << farmers[i].name << " "
                 << farmers[i].registered.day << "/" << farmers[i].registered.month << "/"
                 << farmers[i].registered.year << endl;
        }
    }
    return 0;
}
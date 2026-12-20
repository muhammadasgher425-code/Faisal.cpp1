#include <iostream>
#include <string>
#include <vector>
using namespace std;
struct Farmer {
    int id;
    string name;
    string district;
    float acres;
}
    for (int i = 0; i < n; i++) {
        total = total + farmers[i].acres;
    }
}
int main() {
    vector<Farmer> farmers = {{1, "Ahmed", "Multan", 12.5f}, {2, "Sana", "Vehari", 4.0f}, {3, "Bilal", "Lodhran", 25.0f},
                              {4, "Zara", "Multan", 8.5f}, {5, "Usman", "Vehari", 15.0f}};
    int n = farmers.size();
    float total = 0;
    cout << "Total acres: " << total << endl;
    cout << "Average acres: " << total / n << endl;
    return 0;
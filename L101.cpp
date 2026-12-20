#include <iostream>
#include <string>
#include <vector>
using namespace std;
struct Farmer {
    int id;
    string name;
    string district;
    float acres;
};
int main() {
    vector<Farmer> farmers = {{1, "Ahmed", "Multan", 12.5f}, {2, "Sana", "Vehari", 4.0f}, {3, "Bilal", "Lodhran", 25.0f},
                              {4, "Zara", "Multan", 8.5f}, {5, "Usman", "Vehari", 15.0f}};
    int n = farmers.size();
    string district;
    int found = 0;
    cout << "Enter district:" << endl;
    cin >> district;
    for (int i = 0; i < n; i++) {
        if (farmers[i].district == district) {
            cout << farmers[i].id << " " << farmers[i].name << endl;
            found++;
        }
    }
    if (found == 0) {
        cout << "No farmer found" << endl;
    }
    return 0;
}
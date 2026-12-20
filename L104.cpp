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
bool updateAcres(vector<Farmer> &farmers, int id, float newAcres) {
    int n = farmers.size();
    for (int i = 0; i < n; i++) {
        if (farmers[i].id == id) {
            farmers[i].acres = newAcres;
            return true;
        }
    }
    return false;
}
int main() {
    vector<Farmer> farmers = {{1, "Ahmed", "Multan", 12.5f}, {2, "Sana", "Vehari", 4.0f}, {3, "Bilal", "Lodhran", 25.0f}};
    int id;
    float newAcres;
    cout << "Enter farmer ID and new acres:" << endl;
    cin >> id >> newAcres;
    if (updateAcres(farmers, id, newAcres)) {
        cout << "Record updated" << endl;
        int n = farmers.size();
        for (int i = 0; i < n; i++) {
            cout << farmers[i].id << " " << farmers[i].name << " " << farmers[i].acres << endl;
        }
    } else {
        cout << "ID not found" << endl;
    }
    return 0;
}
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
int main() {
    for (int i = 1; i <= 5; ++i) {
        string name; double basic;
        cout << "Employee " << i << " name: "; getline(cin >> ws, name);
        cout << "Basic salary: "; cin >> basic;
        double bonus = 0.05 * basic, total = basic + bonus;
        cout << fixed << setprecision(2) << name << " | Basic: " << basic
             << " | Bonus: " << bonus << " | Total salary: " << total << "\n\n";
    }
}

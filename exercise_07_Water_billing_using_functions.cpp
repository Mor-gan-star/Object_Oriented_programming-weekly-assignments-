/*NAME    : MORGAN NDUNG'U
   REG No. : CT101/G/28945/25
   COURSE  : COMPUTER SCIENCE
   YEAR    : 2.1*/


    #include <iostream>
#include <iomanip>
#include <string>
using namespace std;
string customer; double units, rate = 50.0;
void getCustomerDetails() {
    cout << "Customer name: "; getline(cin, customer);
    cout << "Units used: "; cin >> units;
}
double calculateBill() { return units * rate; }
double applyDiscount(double bill) { return units > 100 ? bill * 0.10 : 0.0; }
void displayBill() {
    double bill = calculateBill(), discount = applyDiscount(bill);
    cout << fixed << setprecision(2) << "\nCustomer: " << customer << "\nUnits: " << units
         << "\nBill before discount: " << bill << "\nDiscount: " << discount
         << "\nAmount payable: " << bill - discount << '\n';
}
int main() { getCustomerDetails(); displayBill(); }

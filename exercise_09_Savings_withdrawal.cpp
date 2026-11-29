/*NAME    : MORGAN NDUNG'U
   REG No. : CT101/G/28945/25
   COURSE  : COMPUTER SCIENCE
   YEAR    : 2.1*/

#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    double balance;
    cout << "Starting balance: "; cin >> balance;
    while (balance > 0) {
        double amount;
        cout << "Withdrawal amount (0 to stop): "; cin >> amount;
        if (amount == 0) break;
        if (amount < 0) { cout << "Enter a positive amount.\n"; continue; }
        if (amount > balance) { cout << "Insufficient balance.\n"; break; }
        balance -= amount;
        cout << fixed << setprecision(2) << "Remaining balance: " << balance << '\n';
    }
}

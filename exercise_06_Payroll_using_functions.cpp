/*NAME    : MORGAN NDUNG'U
   REG No. : CT101/G/28945/25
   COURSE  : COMPUTER SCIENCE
   YEAR    : 2.1*/
    
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
string employee; double basicSalary, overtimeHours, ratePerHour;
void getEmployeeDetails() {
    cout << "Employee name: "; getline(cin, employee);
    cout << "Basic salary: "; cin >> basicSalary;
    cout << "Overtime hours: "; cin >> overtimeHours;
    cout << "Rate per overtime hour: "; cin >> ratePerHour;
}
double calculateOvertimePay() { return overtimeHours * ratePerHour; }
double calculateNetSalary() { return basicSalary + calculateOvertimePay(); }
void displayPayslip() {
    cout << fixed << setprecision(2) << "\nPayslip for " << employee
         << "\nBasic salary: " << basicSalary << "\nOvertime pay: " << calculateOvertimePay()
         << "\nNet salary: " << calculateNetSalary() << '\n';
}
int main() { getEmployeeDetails(); displayPayslip(); }

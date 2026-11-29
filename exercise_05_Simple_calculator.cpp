/*NAME    : MORGAN NDUNG'U
   REG No. : CT101/G/28945/25
   COURSE  : COMPUTER SCIENCE
   YEAR    : 2.1*/
    
#include <iostream>
using namespace std;
int main() {
    double a, b; char op;
    cout << "Enter number operator number (e.g. 8 * 2): "; cin >> a >> op >> b;
    switch (op) {
        case '+': cout << a + b; break;
        case '-': cout << a - b; break;
        case '*': cout << a * b; break;
        case '/': if (b == 0) cout << "Cannot divide by zero"; else cout << a / b; break;
        default: cout << "Unknown operator";
    }
    cout << '\n';
}

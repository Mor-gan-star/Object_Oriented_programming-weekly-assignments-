/*NAME    : MORGAN NDUNG'U
   REG No. : CT101/G/28945/25
   COURSE  : COMPUTER SCIENCE
   YEAR    : 2.1
   
   
A PROGRAM IN C++ TO DEVELOP A SIMPLE ARITHMETIC CALCULATOR
USING SWITCH STATEMENTS.

THE PROGRAM PROMPTS THE USER TO ENTER TWO NUMBERS AND
SELECT AN ARITHMETIC OPERATOR (+, -, * OR /).

IT THEN USES A SWITCH STATEMENT TO PERFORM THE SELECTED
ARITHMETIC OPERATION, INCLUDING ADDITION, SUBTRACTION,
MULTIPLICATION AND DIVISION.

THE PROGRAM ALSO CHECKS FOR DIVISION BY ZERO TO PREVENT
INVALID MATHEMATICAL OPERATIONS AND DISPLAYS AN ERROR
MESSAGE IF AN UNKNOWN OPERATOR IS ENTERED.

FINALLY, IT DISPLAYS THE RESULT OF THE SELECTED
ARITHMETIC OPERATION.
*/
    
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

/*NAME    : MORGAN NDUNG'U
   REG No. : CT101/G/28945/25
   COURSE  : COMPUTER SCIENCE
   YEAR    : 2.1
   
    
    This program collects a student's name, age, and exam score.
                 It then determines admission eligibility based on two criteria:
                 - Age must be 18 years or older
                 - Exam score must be 50 or higher
                 The program displays the student's name and final result.*/

   
#include <iostream>
#include <string>
using namespace std;
int main() {
    string name; int age, score;
    cout << "Student name: "; getline(cin, name);
    cout << "Age: "; cin >> age;
    cout << "Exam score: "; cin >> score;
    string result;
    if (age >= 18) {
        if (score >= 50) result = "Admitted";
        else result = "Not Admitted: Low Score";
    } else result = "Not Admitted: Underage";
    cout << name << ": " << result << '\n';
}

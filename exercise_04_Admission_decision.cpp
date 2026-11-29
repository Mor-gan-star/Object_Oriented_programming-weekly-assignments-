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

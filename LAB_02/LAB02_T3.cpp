// Lab     : 02 - T3
// Name    : Zainab Tanveer
//Roll No  : 2026-SE-01
// Date    : 08-12-2026

#include <iostream>
using namespace std;

int main()
{
    const int PASS_MARKS = 50;
    int quiz1 = 18; // BUG 1: Name was wrong, we cannot start a name with a number
    char grade = 'B'; // BUG 2: Char value must be in single quotes
    double cgpa = 3.45; // BUG 3: cgpa has a point value, so we use double, not int
    // BUG 4: Removed PASS_MARKS = 40; because const value cannot be changed
    int semester = 1; // BUG 5: semester was  used but we cannot declared it 

    cout << "Quiz 1     : " << quiz1 << endl;
    cout << "Grade      : " << grade << endl;
    cout << "CGPA       : " << cgpa << endl;
    cout << "Pass marks : " << PASS_MARKS << endl;
    cout << "Semester   : " << semester << endl;

    return 0;
}

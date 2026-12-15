// Name : Zainab Tanveer
// Rollno  : 2026-SE-01
// labno : 03
// Task : 04
// Date : 15-12-2026

#include <iostream>
using namespace std;

int main()
{
    int quiz1 = 7, quiz2 = 8, quiz3 = 9;
    double fahrenheit = 98.6;
    int obtained = 45, total = 60;
    int bonus = 10;

    // BUG 1: Without brackets, only quiz3 was divided by 3.
    // So first we add all three quizzes, then divide by 3.
    double average = (quiz1 + quiz2 + quiz3) / 3.0;

    // BUG 2: 5 / 9 is 0 because both are integers.
    // So we used 5.0 / 9.0 to get the answer in decimal.
    double celsius = 5.0 / 9.0 * (fahrenheit - 32);

    // BUG 3: obtained / total is 0 because both are integers.
    // So first we multiply by 100.0, then divide to get 75.
    double percentage = obtained * 100.0 / total;

    // BUG 4: =+ was wrong because it makes bonus = 5 and old 10 is lost.
    // += is correct because it adds 5 to 10 and makes bonus 15.
    bonus += 5;

    // BUG 5: % does not work on decimal values like 17.5, it gives an error.
    // So we used 17 % 4 which gives 1.
    int leftover = 17 % 4;

    cout << "Average    : " << average << endl;
    cout << "Celsius    : " << celsius << endl;
    cout << "Percentage : " << percentage << endl;
    cout << "Bonus      : " << bonus << endl;
    cout << "Leftover   : " << leftover << endl;
    return 0;
}

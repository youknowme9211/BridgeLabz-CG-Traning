// 11. University Ending Score & Honors Standing Converter
// Scenario
// At Meridian Institute, ending standing combines 3 numeric subject marks (out of 100) into a percentage, converts percentage to a 10-point score (percentage / 10.0), and checks honors: >= 8.5 earns 'First Division with Distinction' (only if every single subject mark is >= 50), >= 6.0 earns 'First Division', >= 4.0 earns 'Pass', and below 4.0 (or any subject < 40) earns 'Fail'.

// Evaluate subject marks 92, 88, and 90 and display percentage, 10-point score, and ending standing.

// Subject Floor: Any subject strictly below 40 forces 'Fail' regardless of average.

// Honors Floor: Distinction requires 10-point score >= 8.5 AND every subject >= 50.

// Problem Requirement
// Convert 3 subject marks to percentage, 10-point score, and academic standing obeying subject floors.

// Sample Input
// Marks: 92, 88, 90
// Sample Output
// Percentage: 90.00% | Score: 9.00/10 | Standing: First Division with Distinction

#include <bits/stdc++.h>
using namespace std;
int main()
{
    cout << "Enter your all subjects marks";
    int sub1, sub2, sub3;
    cin >> sub1 >> sub2 >> sub3;
    int total_marks = sub1 + sub2 + sub3;
    double percentage = (total_marks / 300.0) * 100;
    double gpa = percentage / 10.0;

    if (gpa < 4.0 || sub1 < 40 || sub2 < 40 || sub3 < 40)
    {
        cout << "You Failed";
    }
    else if (gpa >= 8.5 && sub1 >= 50 && sub2 >= 50 && sub3 >= 50)
    {
        cout << "You Passed with First Division with Distinction";
    }
    else if (gpa >= 6.0)
    {
        cout << "You Passed with First Division";
    }
    else
    {
        cout << "Passed";
    }
}
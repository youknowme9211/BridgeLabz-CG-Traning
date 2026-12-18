// 3. Calendar Next-Day Date Rollover Calculator
// Scenario
// Before sending scheduled reminder letters at Meridian Bank, clerk Vikram checks what tomorrow's exact calendar date will be from any given day, month, and year—correctly rolling over 30-day months, 31-day months, leap-year February (29 days vs 28 days), and December 31 into January 1 of the next year.
// Compute tomorrow's exact date starting from 28-02-2024 and verify it rolls smoothly to 29-02-2024.
// Month Length Rule: Handle 31-day months, 30-day months, and leap-aware February.
// Year Rollover: December 31 moves to 01-01 of (year + 1).
// Problem Requirement
// Calculate the exact next calendar date accounting for month lengths, leap years, and year rollover.
// Sample Input
// Current Date: 28-02-2024
// Sample Output
// Next Date: 29-02-2024

#include <iostream>
using namespace std;

int main() {
    int day, month, year;
    char dash1, dash2;

    cout << "Current Date: ";
    cin >> day >> dash1 >> month >> dash2 >> year;


    int days[] = {0, 31, 28, 31, 30, 31, 30,
                     31, 31, 30, 31, 30, 31};

    // leap year check and update february
    bool leap_year = (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
    if (leap_year) {
        days[2] = 29;
    }

    int max_days = days[month];

    // move to the next day
    day++;

    // handle month and year rollover
    if (day > max_days) {
        day = 1;
        month++;

        if (month > 12) {
            month = 1;
            year++;
        }
    }

    // output with leading zeros for single-digit day/month
    cout << "Next Date: ";
    if (day < 10) cout << "0";
    cout << day << "-";
    if (month < 10) cout << "0";
    cout << month << "-" << year << endl;

    return 0;
}
// 14. Train Arrival 24-Hour Time Addition With Day Wrap

// Scenario
// Station announcer Meera adds a train's travel duration (in minutes) onto its departure time (24-hour HH and MM) to announce the exact arrival clock time and note how many days later it arrives.

// Starting at 22:45 with a 195-minute journey, compute exact arrival day offset and HH:MM.

// 1. Convert to Total Minutes: (hour * 60 + minute) + duration.

// 2. Wrap Days: Days ahead = total / 1440; remaining minutes split back into HH and MM.

// Problem Requirement
// Add travel minutes onto a 24-hour departure time and compute arrival time and day rollover.

// Sample Input

// Departure: 22:45 | Travel Duration: 195 minutes
// Sample Output

// Arrival Time: 02:00 (+1 day)

#include <bits/stdc++.h>
using namespace std;

int main()
{
    cout << "enter hours and min ";
    int hours, min;
    cin >> hours >> min;

    cout << "enter journey duration time ";
    int duration;
    cin >> duration;

    int total_min = (hours * 60 + min) + duration;
    int days_ahed = total_min / 1440;
    int extra_time = total_min % 1440;

    int extra_hours = extra_time / 60;
    int extra_min = extra_time % 60;

    cout << "arrival time is " << setfill('0')
         << setw(2) << extra_hours << ":"
         << setw(2) << extra_min;

    if (days_ahed > 0)
    {
        cout << " (+" << days_ahed << (days_ahed == 1 ? " day)" : " days)");
    }

    return 0;
}
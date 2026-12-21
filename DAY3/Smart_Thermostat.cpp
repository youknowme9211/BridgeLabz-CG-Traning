// 9. Smart Thermostat Seasonal Energy Mode Selector
// Scenario
// At GreenTower Offices, the facility panel selects an air-conditioning mode from season ('S' Summer, 'W' Winter) and current room temperature in Celsius. In Summer: >28 C triggers 'High Cool', 23-28 C triggers 'Eco Cool', <23 C triggers 'Fan Only'. In Winter: <16 C triggers 'High Heat', 16-22 C triggers 'Eco Heat', >22 C triggers 'Fan Only'.

// Determine the active mode for Summer at 26 C and display recommended target temperature.
// Season Choice: Branch cleanly on 'S' vs 'W'.

// Temp Thresholds: Apply matching cooling/heating bands and display active mode.

// Problem Requirement
// Select the thermostat operating mode from season letter and indoor temperature.

// Sample Input
// Season: 'S' (Summer) | Room Temp: 26 C
// Sample Output
// Season: Summer | Temp: 26 C -> Mode: Eco Cool

#include <bits/stdc++.h>
using namespace std;
int main()
{
    cout << "Select Current Season Enter 'S' for Summer and 'W' for Winter";
    char weather;
    cin >> weather;
    cout << "Enter current tempurature in Celsius";
    int temperature;
    cin >> temperature;

    weather=toupper(weather);

    switch (weather)
    {
    case 'S':
        cout << "Season: Summer | temp: " << temperature << "Mode ";
        if (temperature < 23)
        {
            cout << "Fan Only";
        }
        else if (temperature <= 28)
        {
            cout << "Eco Cool";
        }
        else
        {
            cout << "high cool";
        }
        break;

    case 'W':
        cout << "Season: Winter | temp " << temperature << "Mode ";
        if (temperature < 16)
        {
            cout << "High Heat";
        }
        else if (temperature <= 22)
        {
            cout << "Eco Heat";
        }
        else
        {
            cout << "Fan only";
        }
        break;
    default:
        cout << "invalid weather condition";
        break;
    }
}
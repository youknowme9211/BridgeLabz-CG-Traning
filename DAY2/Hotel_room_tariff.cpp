// 7. Hotel Room Tariff With Season, Weekend & Breakfast Rules Scenario

// At LakeView Resort, room types charge nightly base rates: 'S' Standard Rs 2500, 'D' Deluxe Rs 4000, and 'U' Suite Rs 7000. Peak-season bookings add 25% onto base, weekend nights add Rs 500 per night, and optional breakfast adds Rs 350 per night.

// Estimate the 3-night total bill for a Peak-season Weekend Deluxe room with breakfast.

// 1. Base & Season: Apply 25% peak uplift directly onto the base nightly rate.
// 2. Per-Night Extras: Add Rs 500 weekend fee and Rs 350 breakfast fee per night, then multiply by total nights.
// Problem Requirement
// Compute total multi-night hotel charges combining room tier, season uplift, weekend fee, and breakfast add-on.
// Sample Input


// Room: 'D' | Nights: 3 | Peak Season: Yes | Weekend: Yes | Breakfast: Yes
// Sample Output

// Nightly Rate : Rs 5850.003-Night Total: Rs 17550.00
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    char room;
    int nights;
    string peak, weekend, breakfast;
    double baseRate;

    cout<<"enter your preferd choise S=Standard,D=Deluxe,U=Suite"<<endl;
    cout << "enter room type (S/D/U): ";
    cin >> room;

    cout << "enter number of nights: ";
    cin >> nights;

    cout << "peak season (Yes/No)? ";
    cin >> peak;

    cout << "weekend (Yes/No)? ";
    cin >> weekend;

    cout << "include breakfast (Yes/No)? ";
    cin >> breakfast;

    switch (room) {
        case 'S': baseRate = 2500; break;
        case 'D': baseRate = 4000; break;
        case 'U': baseRate = 7000; break;
        default:
            cout << "invalid room\n";
            return 1;
    }

    //calucalte nightely rate
    double nightlyRate = baseRate;

    //choices according to the question
    if (peak == "Yes")
        nightlyRate += baseRate * 0.25;

    if (weekend == "Yes")
        nightlyRate += 500;

    if (breakfast == "Yes")
        nightlyRate += 350;

    cout << fixed << setprecision(2);
    cout << "nightly Rate: Rs " << nightlyRate << '\n';
    cout << nights << "-Night Total: Rs " << nightlyRate * nights << '\n';
}
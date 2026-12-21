// 12. Water Supply Meter Tiered Commercial Bill

// Scenario
// CityWater bills shops in kiloliters: 0-20 kL @ Rs 15, 21-50 kL @ Rs 28, above 50 kL @ Rs 42. Shops using under 15 kL earn a Rs 100 conservation rebate; shops exceeding 60 kL pay a 12% water-stress levy on the usage charge.

// Calculate the bill for a restaurant consuming 65 kL for the current month.

// Progressive Slabs: First 20 @ Rs 15, next 30 @ Rs 28, remainder @ Rs 42.

// Rebate / Levy: Under 15 kL deducts Rs 100; above 60 kL adds 12% levy on usage charge.

// Problem Requirement
// Compute a commercial water bill across three progressive slabs plus rebate or high-usage levy.
// Sample Input
// Usage: 65 kL
// Sample Output
// Usage Charge: Rs 1770.00 | Levy (12%): Rs 212.40 | Total: Rs 1982.40

#include <bits/stdc++.h>
using namespace std;
int main()
{
    cout << "Enter your water consumption in kiloliters";
    int water_consumption = 0;
    cin >> water_consumption;
    double bill = 0;
    double rebate = 0;
    double levy = 0;

    if (water_consumption < 0)
    {
        cout << "Invalid water consumption";
        return 1;
    }

    if (water_consumption < 20)
    {
        bill = water_consumption * 15;
    }
    else if (water_consumption <= 50)
    {
        bill = (20 * 15) + ((water_consumption - 20) * 28);
    }
    else
    {
        bill = (20 * 15) + (30 * 28) + ((water_consumption - 50) * 42);
    }

    // calculating  rebate or levy
    if (water_consumption < 15)
    {
        rebate = 100;
    }
    else if (water_consumption > 60)
    {
        levy = bill * 0.12;
    }

    // calculating final bill
    double total_bill = bill - rebate + levy;
    cout << "usage charge: Rs " << bill;

    if (rebate > 0)
    {
        cout << " | rebate: Rs " << rebate;
    }

    if (levy > 0)
    {
        cout << " | levy at (12%): Rs " << levy;
    }

    cout << " | total: Rs " << total_bill;

    return 0;
}
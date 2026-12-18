// Question 2

// 2. Freight Cargo Multi-Zone Distance and Hazard Tariff
// Scenario
// At Continental Haulage, dispatchers price shipments using destination zone ('N' = North Rs 12/kg, 'S' = South Rs 15/kg, 'E' = East Rs 18/kg, 'W' = West Rs 14/kg). Shipments weighing over 50 kg carry a 10% heavy-load handling fee, and hazardous cargo adds a flat Rs 500.00 safety escort surcharge. Finally, priority overnight service multiplies the combined charge by 1.25.
// Calculate the full tariff for a 60 kg hazardous priority shipment heading to Zone 'E'.
// Zone Base: Multiply weight by zone rate (N:12, S:15, E:18, W:14).
// Surcharges: Add 10% of base if weight > 50 kg, then add Rs 500.00 if hazardous.
// Priority Multiplier: Multiply combined total by 1.25 when overnight priority is selected.
// Problem Requirement
// Compute total freight charge combining zone rate, heavy-load fee, hazard escort fee, and priority multiplier.
// Sample Input
// Zone: 'E' | Weight: 60 kg | Hazardous: Yes | Priority: Yes
// Sample Output
// Zone Base Charge  : Rs 1080.00 Heavy Fee (10%)   : Rs 108.00 Hazard Escort Fee : Rs 500.00 Priority Total    : Rs 2110.00


#include<bits/stdc++.h>
using namespace std;

int main()
{
    char zone;
    double weight, rate = 0;
    double base_charge, heavy_fee = 0;
    double hazard_fee = 0, total;

    char hazardous, priority;

    cout << "Enter Zone (N/S/E/W): ";
    cin >> zone;

    cout << "Enter Weight (kg): ";
    cin >> weight;

    cout << "Is cargo hazardous? (Y/N): ";
    cin >> hazardous;

    cout << "Is priority service required? (Y/N): ";
    cin >> priority;

    // Find zone rate
    switch(toupper(zone))
    {
        case 'N':
            rate = 12;
            break;

        case 'S':
            rate = 15;
            break;

        case 'E':
            rate = 18;
            break;

        case 'W':
            rate = 14;
            break;

        default:
            cout << "invalid zone";
            return 0;
    }

    base_charge = weight * rate;

    // check if there is any heavy load fee
    if(weight > 50)
    {
        heavy_fee = base_charge * 0.10;
    }

    // check for hazardous fee
    if(toupper(hazardous) == 'Y')
    {
        hazard_fee = 500;
    }

    //total charge
    total = base_charge + heavy_fee + hazard_fee;

    // check for any priority
    if(toupper(priority) == 'Y')
    {
        total = total * 1.25;
    }

    cout << fixed << setprecision(2);

    cout << "zone base charge: Rs" << base_charge << endl;
    cout << "heavy fee after 10%: Rs" << heavy_fee << endl;
    cout << "additional hazard escort fee: Rs"<< hazard_fee << endl;
    cout << "priority total: Rs" << total << endl;

    return 0;
}

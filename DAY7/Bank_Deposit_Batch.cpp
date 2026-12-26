// 11. Bank Deposit Batch Multi-Rule Filter With Early Abort

// Scenario

// Auditor Rekha checks a deposit log ([500, 0, 1200, 99999, 300], where 0 = canceled slip to skip and 99999 = emergency freeze code). Skip canceled 0 slips cleanly, and halt the entire audit immediately if emergency code 99999 shows up.

// Print every counted slip, skipped canceled slips, freeze warning, and total valid cash audited before the freeze.

// 1. Canceled Skip: Skip 0 entries cleanly.
// 2. Emergency Halt: Stop processing completely upon seeing 99999.

// Problem Requirement
// Process deposit amounts while skipping 0 entries and aborting completely on sentinel 99999.
// Sample Input

// Deposits (Rs): [500, 0, 1200, 99999, 300]
// Sample Output
// Skipped canceled slip
// Emergency freeze triggered!
// Audited Valid Total: Rs 1700

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int deposits[] = {500, 0, 1200, 99999, 300};
    int total = 0;
    int size = sizeof(deposits) / sizeof(deposits[0]);
    for (int i = 0; i < size; i++)
    {
        if (deposits[i] == 0)
        {
            cout<<"Skipped canceled slip"<<endl;
            continue; //! this will skip the canceled slip which is zero
        }
        if (deposits[i] == 99999)
        {
            cout << "Emergency freeze triggered!"<<endl;
            break;
        }
        total += deposits[i];
    }
    cout << "Audited Valid Total: Rs " << total;
}
// 10. Combined Access Rights Checker (View, Edit, Delete)

// Scenario
// At ArchiveVault, compact numeric permission masks encode three rights inside one single number: 1 = View, 2 = Edit, and 4 = Delete. For example, permission code 5 combines View (1) and Delete (4).

// Test permission code 5 against each right independently using paired number-flag checks and print Yes/No beside each right.
// Flag Weights: View = 1, Edit = 2, Delete = 4.

// Separate Checks: Report Yes or No for View, Edit, and Delete independently.

// Problem Requirement
// Decode numeric permission flags (1=View, 2=Edit, 4=Delete) using paired number-flag checks.

// Sample Input
// Permission Code: 5
// Sample Output
// Code 5 -> View: Yes | Edit: No | Delete: Yes

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int permission;

    cout << "Enter Permission Code: ";
    cin >> permission;

    if (permission < 0 || permission > 7)
    {
        cout << "Invalid Permission Code";
        return 1;
    }

    cout << "Code " << permission << " -> ";

    if (permission == 1 || permission == 3 ||
        permission == 5 || permission == 7)
    {
        cout << "View: Yes";
    }
    else
    {
        cout << "View: No";
    }

    if (permission == 2 || permission == 3 ||
        permission == 6 || permission == 7)
    {
        cout << " | Edit: Yes";
    }
    else
    {
        cout << " | Edit: No";
    }

    if (permission >= 4)
    {
        cout << " | Delete: Yes";
    }
    else
    {
        cout << " | Delete: No";
    }

    return 0;
}





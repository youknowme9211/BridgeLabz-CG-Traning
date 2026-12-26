// 10. Number Factorization Prime Building Blocks Printer

// Scenario

// Math tutor Suresh breaks composite shipment IDs—such as 360—into their prime building blocks multiplied together (2, 2, 2, 3, 3, 5). Repeating division starting from divisor 2 cleanly strips every prime factor in ascending order.

// Print all prime factors of 360 in ascending sequence.

// 1. Divide Out Repeatedly: While divisible by d, record d and divide n by d.

// 2. Leftover Prime: If remaining n > 1 after checking up to sqrt(n), include it as the ending prime factor.

// Problem Requirement
// Break a positive whole number into its ascending prime factors with repetition.

// Sample Input
// Number: 360

// Sample Output
// Prime Factors of 360: [2, 2, 2, 3, 3, 5]

#include <bits/stdc++.h>
using namespace std;
int main()
{
    cout << "enter the number to find the prim factors";
    int num;
    cin >> num;

    vector<int> v;

    
    for (int i = 2; i * i <= num; i++)
    {
        while (num % i == 0)
        {
            v.push_back(i);
            num = num / i;
        }
    }
    if (num > 1)
    {
        v.push_back(num);
    }
    cout << "all  the prime factors ";
    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
    }
}
// 6. Quadratic Equation Roots Nature and Value Finder
// Scenario

// Engineering tutor Kabir checks quick quadratic test problems of the form ax^2 + bx + c = 0 (like a=1, b=-5, c=6). Computing the discriminant (b*b - 4*a*c) immediately tells whether two distinct real roots exist (> 0), one repeated real root exists (== 0), or no real roots exist (< 0).

// Compute and print the discriminant, root nature, and exact real roots to two decimal places when available.
// 1. Discriminant: D = b*b - 4*a*c (with a != 0).
// 2. Cases: D > 0 prints two roots; D == 0 prints one repeated root; D < 0 prints 'Complex (No Real Roots)'.

// Problem Requirement
// Classify the roots of a quadratic equation using its discriminant and display real root values when they exist.

// Sample Input
// Coefficients: a = 1, b = -5, c = 6
// Sample Output

// Discriminant: 1.00 | Nature: Two Real Roots
// Root 1: 3.00 | Root 2: 2.00

#include <bits/stdc++.h>
using namespace std;
int main()
{
    cout << "enter all the vlaues A,B,C to calcualte the roots\n";
    double a, b, c;
    cout << "enter A: ";
    cin >> a;
    cout << "enter B: ";
    cin >> b;
    cout << "enter C: ";
    cin >> c;

    if (a == 0)
    {
        cout << "not a quadratic equation\n";
        return 0;
    }
    double D = b * b - 4 * a * c;
    cout << fixed << setprecision(2);
    cout << "discriminant: " << D << " | nature: ";

    if (D > 0)
    {
        cout << "two real roots\n";

        double root1 = (-b + sqrt(D)) / (2 * a);
        double root2 = (-b - sqrt(D)) / (2 * a);

        cout << "root 1: " << root1 << " | root 2: " << root2 << '\n';
    }
    else if (D == 0)
    {
        cout << "one repeated real root\n";

        double root = -b / (2 * a);
        cout << "root: " << root << '\n';
    }
    else
    {
        cout << "complex(no real roots)\n";
    }

    return 0;
}
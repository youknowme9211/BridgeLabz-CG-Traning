// 5. Daily Profit Best Unbroken Streak Total

// Scenario
// Shop owner Harish records daily net profit/loss across 8 bumpy days: [-2, 1, -3, 4, -1, 2, 1, -5] hundreds. He wants to know the highest combined total earned across any single unbroken run of consecutive days.

// Track current streak sum resetting to current day whenever adding yesterday makes things worse, keeping the all-time best streak seen.

// Extend or Restart: Choose max(current day alone, running streak + current day).

// Peak Total: Save and print the maximum unbroken streak total.

// Problem Requirement
// Find the largest sum earned across any contiguous stretch of daily profit/loss entries.
// Sample Input

// Daily Profit/Loss: [-2, 1, -3, 4, -1, 2, 1, -5]
// Sample Output

// Best Unbroken Streak Total: 6

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int arr[] = {-2, 1, -3, 4, -1, 2, 1, -5};
    int size = sizeof(arr) / sizeof(arr[0]);
    int highes_sum = arr[0];
    int current_sum = 0;

    for (int i = 0; i < size; i++)
    {
        current_sum = current_sum + arr[i];
        if (current_sum > highes_sum)
        {
            highes_sum = current_sum;
        }
        if (current_sum < 0)
        {
            current_sum = 0;
        }
    }
    cout << "Best Unbroken Streak Total: " << highes_sum;
}
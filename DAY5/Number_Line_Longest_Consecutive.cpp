// 8. Number Line Longest Consecutive Run Spotter

// Scenario
// Race coordinator Vikram receives mixed finish-badge numbers ([100, 4, 200, 1, 3, 2]) and looks for the length of the longest consecutive whole-number run (here 1, 2, 3, 4 gives length 4).

// Sort or inspect neighbors in place and count consecutive +1 steps (ignoring duplicates) to print the longest run length.

// 1. Ignore Duplicates: Repeated equal values do not break or inflate a streak.

// 2. Output: Print longest consecutive whole-number sequence length.

// Problem Requirement
// Find the longest unbroken consecutive whole-number sequence length inside an unsorted list.

// Sample Input

// Badge Numbers: [100, 4, 200, 1, 3, 2]
// Sample Output

// Longest Consecutive Run Length: 4


#include<bits/stdc++.h>
using namespace std;

int main()
{
    int arr[] = {100, 4, 200, 1, 3, 2};
    int size = sizeof(arr) / sizeof(arr[0]);

    //! Sort the array
    sort(arr, arr + size);

    int count = 1;
    int max_count = 1;

    for(int i = 1; i < size; i++)
    {
        //! Ignore duplicates
        if(arr[i] == arr[i-1])
        {
            continue;
        }

        //! Check consecutive numbers
        if(arr[i] == arr[i-1] + 1)
        {
            count++;
        }
        else
        {
            count = 1;
        }

        //! Update maximum count
        if(count > max_count)
        {
            max_count = count;
        }
    }

    cout << "longest consecutive run length: " << max_count;

    return 0;
}
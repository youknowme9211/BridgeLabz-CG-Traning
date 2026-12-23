// 2. Grid 90-Degree Clockwise Floor Plan Rotator

// Scenario
// Architect Diya rotates a 3-by-3 floor-plan grid ([[1,2,3],[4,5,6],[7,8,9]]) exactly 90 degrees clockwise so the top entrance faces right instead.

// Swap row and column positions, then reverse every row left-to-right to achieve the crisp 90-degree clockwise rotation in place.

// Two-Step Rotation: First flip across main diagonal, then reverse each row left to right.

// Print: Display all 3 rotated rows.
// Problem Requirement
// Rotate a 3-by-3 square grid 90 degrees clockwise in place and print the rotated rows.
// Sample Input

// Original: [[1, 2, 3], [4, 5, 6], [7, 8, 9]]
// Sample Output

// Rotated 90 Clockwise:
// [7, 4, 1]
// [8, 5, 2]
// [9, 6, 3]

#include <bits/stdc++.h>
using namespace std;
int main()
{
    //! taking custom inputs from the use;
    int row;
    int column;
    cout << "enter rows and columns: ";
    cin >> row >> column;
    vector<vector<int>> arr(row, vector<int>(column));

    cout << "Enter elements" << endl;
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < column; j++)
        {
            cin >> arr[row][column];
        }
    }
    //! transpose matrix (diagonal elements remians same);
    for (int i = 0; i < row; i++)
    {
        for (int j = i + 1; j < column; j++)
        {
            swap(arr[i][j], arr[j][i]);
        }
    }

    //! now just reverse the rows;

    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < column; j++)
        {
            swap(arr[i][0], arr[i][2]);
        }
    }

    //! disply the metroix

    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < column; j++)
        {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}

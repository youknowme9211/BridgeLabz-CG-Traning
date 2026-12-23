// 3. Terrain Map Saddle-Point Lookout Spotter

// Scenario
// Hiker Arjun searches a 3-by-3 elevation grid ([[3,7,8],[9,11,13],[15,16,17]]) for a special saddle lookout—a point that is strictly the lowest elevation in its own row AND simultaneously the highest elevation in its own column.

// Check each row's minimum value and verify whether that exact cell is also the maximum in its column.

// Dual Condition: Cell must be minimum in its row and maximum in its column.

// Output: Print the value and 1-based row/column position.

// Problem Requirement
// Find the saddle point (row minimum and column maximum) inside a 3-by-3 elevation grid.
// Sample Input

// Grid: [[3, 7, 8], [9, 11, 13], [15, 16, 17]]

// Sample Output

// Saddle Point: 15 at (Row 3, Col 1)
#include <bits/stdc++.h>
using namespace std;

int main()
{
    //! Taking matrix size from user
    int row, column;

    cout << "Enter rows and columns: ";
    cin >> row >> column;

    //! Creating matrix
    vector<vector<int>> arr(row, vector<int>(column));

    //! Taking matrix elements
    cout << "Enter elements:" << endl;

    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < column; j++)
        {
            cin >> arr[i][j];
        }
    }

    //! Visit every element
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < column; j++)
        {
            bool saddle = true;

            //! Check smallest element in row
            for (int k = 0; k < column; k++)
            {
                if (k != j && arr[i][k] <= arr[i][j])
                {
                    saddle = false;
                }
            }

            //! Check largest element in column
            for (int k = 0; k < row; k++)
            {
                if (k != i && arr[k][j] >= arr[i][j])
                {
                    saddle = false;
                }
            }

            //! Display saddle point
            if (saddle == true)
            {
                cout << "Saddle Point: " << arr[i][j];
                cout << " at (Row " << i + 1;
                cout << ", Col " << j + 1 << ")";

                return 0;
            }
        }
    }

    cout << "No Saddle Point";

    return 0;
}
// 4. Number Triangle Pascal Rows Builder (5 Rows)

// Scenario

// Math teacher Anita draws 5 symmetrical rows of Pascal's counting triangle on the chalkboard: Row 1 is [1], Row 2 is [1, 1], Row 3 is [1, 2, 1], and every inner entry equals the sum of the two entries directly above it.

// Construct all 5 rows neatly and display each row.

// Outer Edges: Every row starts and ends with 1.

// Inner Rule: Entry (r, c) equals (r-1, c-1) plus (r-1, c).

// Problem Requirement
// Generate and print the first 5 rows of Pascal's number triangle.

// Sample Input

// Rows: 5
// Sample Output

// 1
// 1 1
// 1 2 1
// 1 3 3 1
// 1 4 6 4 1


#include <bits/stdc++.h>
using namespace std;

int main()
{
    //! Taking number of rows
    int row;

    cout << "Enter number of rows: ";
    cin >> row;

    //! Creating 2D matrix
    vector<vector<int>> arr(row, vector<int>(row));

    //! Generating Pascal's Triangle
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            //! First and last element
            if (j == 0 || j == i)
            {
                arr[i][j] = 1;
            }
            else
            {
                //! Adding previous row elements
                arr[i][j] = arr[i-1][j-1] + arr[i-1][j];
            }

            cout << arr[i][j] << " ";
        }

        cout << endl;
    }

    return 0;
}
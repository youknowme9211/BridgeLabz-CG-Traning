// 6. Grid Row-Zero Cleaner (Without Chain Reaction)
// Scenario
// At GridLogic, a 3-by-3 status sheet ([[1,1,1],[1,0,1],[1,1,1]]) flags failed sectors using 0. Whenever a 0 appears, its entire row and entire column must turn to 0—careful not to turn the whole sheet into zeros accidentally while sweeping!

// First record which rows and columns hold an original 0, then apply the zeroing cleanly in a second pass.

// Two-Pass Rule: Record zero rows and zero columns separately before overwriting.
// Print: Display all 3 updated rows.
// Problem Requirement
// Zero out every row and column containing an original 0 inside a 3-by-3 grid without cascading.
// Sample Input
// Grid: [[1, 1, 1], [1, 0, 1], [1, 1, 1]]

// Sample Output
// [1, 0, 1]
// [0, 0, 0]
// [1, 0, 1]

#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<vector<int>> arr = {{1, 1, 1}, {1, 0, 1}, {1, 1, 1}};
    ;
    int size_of_row = arr.size();
    int size_of_coloum = arr[0].size();

    vector<bool> row(size_of_row, false);
    vector<bool> coloum(size_of_coloum, false);

    //! to keep track of wehere it should be zero
    for (int i = 0; i < size_of_row; i++)
    {
        for (int j = 0; j < size_of_coloum; j++)
        {
            if (arr[i][j] == 0)
            {
                row[i] = true;
                coloum[j] = true;
            }
        }
    }
    //! find wherever true make it zero
    for (int i = 0; i < size_of_row; i++)
    {
        for (int j = 0; j < size_of_coloum; j++)
        {
            if (row[i] == true || coloum[j] == true)
            {
                arr[i][j] = 0;
            }
        }
    }
    //! disply the matrix;
    for (int i = 0; i < size_of_row; i++)
    {
        for (int j = 0; j < size_of_coloum; j++)
        {
            cout << arr[i][j];
        }
        cout << endl;
    }
}
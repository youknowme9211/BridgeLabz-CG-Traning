// 8. Warehouse Four-Corner Overlap Rectangle Checker

// Scenario
// At MegaBay Storage, floor planner Sanjay verifies whether two reserved rectangular floor zones overlap on the ground map. Zone 1 spans bottom-left (0,0) to top-right (5,5), while Zone 2 spans (3,3) to (8,8). Two rectangles fail to overlap only when one sits completely left, right, above, or below the other.

// Check both zones and also report the overlapping area in square meters if they collide.

// Overlap Area: Compute overlap width = min(x2, x4) - max(x1, x3) and height = min(y2, y4) - max(y1, y3).
// Verdict: Overlap exists when width > 0 AND height > 0.

// Problem Requirement
// Detect whether two axis-aligned rectangles overlap and compute the overlap area.
// Sample Input
// Zone 1: (0,0) to (5,5) | Zone 2: (3,3) to (8,8)
// Sample Output
// Zones Overlap: Yes | Overlap Area: 4 sq.m

#include <bits/stdc++.h>
using namespace std;
int main()
{
    cout << "enter all the coordinates accordingely ";
    double x1, y1, x2, y2;
    double x3, y3, x4, y4;

    cout << "enter corrdiantes for ZONE 1 x1, y1, x2, y2: ";
    cin >> x1 >> y1 >> x2 >> y2;
    cout << "enter corrdiantes for ZONE 2 x3, y3, x4, y4: ";
    cin >> x3 >> y3 >> x4 >> y4;

    //! calculate width and height
    double overlap_width = min(x2, x4) - max(x1, x3);
    double overlap_hight = min(y2, y4) - max(y1, y3);

    if (overlap_width > 0 && overlap_hight > 0)
    {
        cout << "overlap exists";

        //! calculate area to check for overlap;
        double area = overlap_width * overlap_hight;
        cout << "the overlapped area will be: " << area << "sq.m";
    }
    else
    {
        cout << "no over lap";
    }
}
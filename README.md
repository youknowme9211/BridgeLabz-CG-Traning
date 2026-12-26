
# BridgeLabz-CG-Traning

Select a question to open its C++ source file.

## Day 1 — 18 December 2026

- [Question 1 — Progressive income tax](./Day%201/Question_1.cpp)
- [Question 2 — Freight cargo tariff](./Day%201/Question_2.cpp)
- [Question 3 — Next calendar day](./Day%201/Question_3.cpp)
- [Question 4 — Clock angle](./Day%201/Question_4.cpp)

### Brief Question Descriptions

#### Question 1 — Progressive income tax

Calculate the base tax, cess, total tax and take-home income for an annual income of ₹14,00,000. Apply the rates progressively. The first ₹3 lakh is tax-free, the next ₹4 lakh is taxed at 5%, the next ₹5 lakh at 10% and the remaining income at 15%. Add a cess of 4% of the base tax.

#### Question 2 — Freight cargo tariff

Determine which tariff applies to a cargo shipment based on its shipping zone, then use that tariff to calculate the freight charge.

#### Question 3 — Next calendar day

Given a date, print the next calendar date. Handle the last day of each month, the end of the year and leap years. For example, the day after `28-02-2024` is `29-02-2024`.

#### Question 4 — Clock angle

Given an hour and minute, calculate the smaller angle between the hour and minute hands of an analog clock. Account for the hour hand moving as the minutes pass. At `3:30`, the smaller angle is `75°`.

---

## Day 2 — 19 December 2026

- [Question 5 — Loan approval](./DAY2/Loan_approval.cpp)
- [Question 6 — Quadratic equation roots](./DAY2/Quadratic_Equation_Roots.cpp)
- [Question 7 — Hotel room tariff](./DAY2/Hotel_room_tariff.cpp)
- [Question 8 — Warehouse zone overlap](./DAY2/Warehouse_zone_overlap.cpp)

### Brief Question Descriptions

#### Question 5 — Loan approval

Use an applicant's credit score, annual income and debt percentage to decide whether to approve the loan and which interest rate applies. In the sample, an applicant with a credit score of `780`, annual income of ₹9,00,000 and debt of `32%` qualifies for the prime rate of `9.0%`.

#### Question 6 — Quadratic equation roots

For `ax² + bx + c = 0`, where `a` is nonzero, calculate the discriminant `D = b² - 4ac`. Report two distinct real roots if `D > 0`, one repeated real root if `D = 0`, or no real roots if `D < 0`. Print real roots to two decimal places. For `x² - 5x + 6 = 0`, the roots are `3.00` and `2.00`.

#### Question 7 — Hotel room tariff

Calculate the nightly tariff and total bill using the room type, number of nights, peak-season status, weekend status and breakfast selection. In the sample, a three-night Deluxe stay during peak season on a weekend with breakfast costs ₹5,850 per night, for a total of ₹17,550.

#### Question 8 — Warehouse zone overlap

Given the bottom-left and top-right corners of two axis-aligned rectangular floor zones, determine whether they overlap and calculate the shared area in square metres. The zones `(0, 0)` to `(5, 5)` and `(3, 3)` to `(8, 8)` share a `2 m × 2 m` region, so the overlap area is `4 m²`. Zones that touch only at an edge or corner have zero overlap area.

---

## Day 3 — 21 December 2026

- [Question 9 — Smart thermostat seasonal energy mode selector](./DAY3/Smart_Thermostat.cpp)
- [Question 10 — Combined access rights checker](./DAY3/Combined_Access_Rights_Checker.cpp)
- [Question 11 — University ending score and honors standing converter](./DAY3/University_Ending_Score.cpp)
- [Question 12 — Water supply meter tiered commercial bill](./DAY3/Water_Supply_Meter.cpp)
- [Question 13 — Exact change coin and note minimum breakdown](./DAY3/Exact_Change_Coin.cpp)

### Brief Question Descriptions

#### Question 9 — Smart thermostat seasonal energy mode selector

Determine the operating mode of a smart thermostat using the current season and room temperature.

- Summer: Above 28°C activates High Cool, 23–28°C activates Eco Cool, and below 23°C activates Fan Only.
- Winter: Below 16°C activates High Heat, 16–22°C activates Eco Heat, and above 22°C activates Fan Only.

Use a combination of switch statements and if-else conditions. For Summer at 26°C, the selected mode is `Eco Cool`.

#### Question 10 — Combined access rights checker

Determine individual user permissions from a combined numeric permission code. Each permission has a unique value: View = 1, Edit = 2 and Delete = 4.

Check each permission independently and display Yes or No. For permission code `5`, the user has View and Delete permissions but does not have Edit permission.

Expected output:

`Code 5 -> View: Yes | Edit: No | Delete: Yes`

#### Question 11 — University ending score and honors standing converter

Calculate the overall percentage and 10-point score using marks obtained in three subjects, each out of 100.

Determine the academic standing according to the following conditions:

- Fail: Score below 4.0 or any subject mark below 40.
- First Division with Distinction: Score at least 8.5 and every subject mark at least 50.
- First Division: Score at least 6.0.
- Pass: Score at least 4.0.

For marks `92, 88, 90`, the percentage is `90.00%`, the score is `9.00/10`, and the standing is `First Division with Distinction`.

#### Question 12 — Water supply meter tiered commercial bill

Calculate a commercial water bill using progressive consumption slabs:

- First 20 kL at ₹15 per kL.
- Next 30 kL at ₹28 per kL.
- Remaining consumption above 50 kL at ₹42 per kL.

Apply a conservation rebate of ₹100 for consumption below 15 kL or a 12% water-stress levy for consumption above 60 kL.

For consumption of `65 kL`, the usage charge is ₹1,770.00, the levy is ₹212.40, and the total bill is ₹1,982.40.

#### Question 13 — Exact change coin and note minimum breakdown

Calculate the change owed to a customer by subtracting the ticket fare from the paid amount.

Use the greedy algorithm with an array, a for loop, integer division and modulo operations to return the minimum number of notes and coins.

Available denominations: ₹500, ₹200, ₹100, ₹50, ₹20, ₹10, ₹5, ₹2 and ₹1.

For a payment of ₹2,000 and a ticket fare of ₹637, the change owed is ₹1,363.

Expected breakdown:

`500x2 | 200x1 | 100x1 | 50x1 | 10x1 | 2x1 | 1x1`

The total number of notes and coins required is 8.

---

## Day 4 — 22 December 2026

- [Question 14 — Train arrival 24-hour time addition with day wrap](./DAY4/Train_Arrival.cpp)
- [Question 15 — Parcel delivery priority lane score assigner](./DAY4/Parcel_Delivery_Priority.cpp)

### Brief Question Descriptions

#### Question 14 — Train arrival 24-hour time addition with day wrap

Calculate the arrival time of a train using its departure time in 24-hour format and journey duration in minutes. Determine the exact arrival time and the number of days passed during the journey.

- Convert the departure time into total minutes and add the journey duration.
- Calculate the number of complete days using integer division by 1440.
- Calculate the remaining minutes using the modulo operator.
- Convert the remaining minutes into hours and minutes.
- Display the arrival time in `HH:MM` format along with the day offset.

For a departure time of `22:45` and a journey duration of `195 minutes`, the train arrives at `02:00` the following day.

Expected output:

`Arrival Time: 02:00 (+1 day)`

#### Question 15 — Parcel delivery priority lane score assigner

Calculate the priority score of a parcel based on its fragile status, perishable status, express delivery selection and delivery distance.

Assign priority points according to the following conditions:

- Fragile: +40 points.
- Perishable: +50 points.
- Express delivery: +30 points.
- Distance above 200 km: +20 points.

Determine the delivery priority tier based on the total score:

- Tier-1 Urgent: Score greater than or equal to 80.
- Tier-2 Fast: Score between 40 and 79.
- Tier-3 Standard: Score below 40.

Use independent if statements to calculate the cumulative priority score and an if-else ladder to determine the delivery tier.

For a fragile, non-perishable parcel with express delivery and a distance of `250 km`, the total priority score is `90` (40 + 30 + 20).

Expected output:

`Priority Score: 90 | Tier: Tier-1 Urgent`


---
## Day 5 — 23 December 2026

- [Question 16 — Spiral clockwise warehouse shelf walk](./DAY5/Spiral_Clockwise.cpp)
- [Question 17 — Grid 90-degree clockwise floor plan rotator](./DAY5/Grid_90_Degree.cpp)
- [Question 18 — Terrain map saddle-point lookout spotter](./DAY5/Terrain_Map_Saddle.cpp)
- [Question 19 — Number triangle Pascal rows builder](./DAY5/Number_Triangle_Pascal.cpp)
- [Question 20 — Daily profit best unbroken streak total](./DAY5/Daily_Profit_Best.cpp)
- [Question 21 — Grid row and column zero cleaner](./DAY5/Grid_Row_Zero_Cleaner.cpp)
- [Question 22 — Stock price single buy-then-sell best profit](./DAY5/Stock_Price_Single.cpp)
- [Question 23 — Number line longest consecutive run spotter](./DAY5/Number_Line_Longest_Consecutive.cpp)

### Brief Question Descriptions

#### Question 16 — Spiral clockwise warehouse shelf walk

Traverse a two-dimensional warehouse shelf matrix in clockwise spiral order, ensuring that every element is visited exactly once.

Maintain four boundaries and update them after each traversal:

- Traverse the top row from left to right and increment `top`.
- Traverse the right column from top to bottom and decrement `right`.
- Traverse the bottom row from right to left and decrement `bottom`.
- Traverse the left column from bottom to top and increment `left`.

Repeat the process until all elements have been visited.

For the following 3 × 3 matrix:

```text
1 2 3
4 5 6
7 8 9
```

Expected output:

`Spiral Order: 1 2 3 6 9 8 7 4 5`

#### Question 17 — Grid 90-degree clockwise floor plan rotator

Rotate a square matrix by 90 degrees clockwise without creating an additional matrix.

Perform the rotation using the following steps:

- Transpose the matrix by swapping `arr[i][j]` with `arr[j][i]` for elements above the main diagonal.
- Keep the main diagonal elements unchanged during transposition.
- Reverse each row of the transposed matrix.
- Display the final rotated matrix.

For the following 3 × 3 matrix:

```text
1 2 3
4 5 6
7 8 9
```

Expected output:

```text
7 4 1
8 5 2
9 6 3
```

#### Question 18 — Terrain map saddle-point lookout spotter

Find a saddle point in a two-dimensional elevation matrix by checking each element against the other elements in its corresponding row and column.

An element must satisfy both conditions:

- It must be strictly the smallest element in its row.
- It must be strictly the largest element in its column.

Display the saddle point along with its position using 1-based row and column indexing. If no such element exists, display `No Saddle Point`.

For the following elevation matrix:

```text
3  7  8
9  11 13
15 16 17
```

The element `15` is the smallest in its row and the largest in its column.

Expected output:

`Saddle Point: 15 at (Row 3, Col 1)`

#### Question 19 — Number triangle Pascal rows builder

Generate and display Pascal's Triangle for a user-defined number of rows using a two-dimensional array or vector.

Construct the triangle according to the following rules:

- Every row starts and ends with `1`.
- Each subsequent row contains one additional element.
- Every inner element is calculated by adding the two corresponding elements from the previous row.

Use the following formula to calculate inner elements:

`arr[i][j] = arr[i-1][j-1] + arr[i-1][j]`

For an input of `5` rows, generate the first five rows of Pascal's Triangle.

Expected output:

```text
1
1 1
1 2 1
1 3 3 1
1 4 6 4 1
```

#### Question 20 — Daily profit best unbroken streak total

Calculate the maximum sum of a contiguous subarray representing daily profits and losses using Kadane's Algorithm.

Maintain two variables to track the running sum and the highest sum encountered.

Perform the following operations:

- Initialize the current sum to `0`.
- Initialize the highest sum to the first element of the array.
- Add each element to the current sum.
- Update the highest sum whenever the current sum exceeds it.
- Reset the current sum to `0` whenever it becomes negative.

For the daily profit and loss array:

`[-2, 1, -3, 4, -1, 2, 1, -5]`

The maximum contiguous subarray is `[4, -1, 2, 1]`, producing a total of `6` (4 - 1 + 2 + 1).

Expected output:

`Best Unbroken Streak Total: 6`

#### Question 21 — Grid row and column zero cleaner

Modify a two-dimensional matrix such that if an element is zero, its entire corresponding row and column are converted to zero.

Use two boolean vectors to keep track of the rows and columns containing original zero elements.

Perform the following operations:

- Initialize the row and column vectors with `false`.
- Traverse the matrix to identify elements containing `0`.
- Mark the corresponding row and column as `true`.
- Traverse the matrix again and set an element to `0` if either its row or column is marked as `true`.
- Display the final modified matrix.

For the following 3 × 3 matrix:

```text
1 1 1
1 0 1
1 1 1
```

The zero at position `(1, 1)` using 0-based indexing causes the entire second row and second column to become zero.

Expected output:

```text
1 0 1
0 0 0
1 0 1
```

#### Question 22 — Stock price single buy-then-sell best profit

Calculate the maximum possible profit from a single stock transaction by buying a share on one day and selling it strictly on a later day.

Maintain the minimum stock price encountered so far and the maximum profit obtained during traversal.

Perform the following operations:

- Initialize the minimum buying price to the first element of the array.
- Initialize the maximum profit to `0`.
- Calculate the potential profit for each subsequent day.
- Update the maximum profit, buying price and selling price whenever a better trade is found.
- Update the minimum buying price whenever a lower stock price is encountered.
- Return `0` if no profitable transaction is possible.

Use the following formula to calculate profit:

`profit = current_price - min_price`

For the following daily stock prices:

`[70, 15, 50, 30, 65, 40]`

The maximum profit is obtained by purchasing the stock on Day 2 at Rs 15 and selling it on Day 5 at Rs 65.

`Maximum Profit = 65 - 15 = 50`

Expected output:

`Best Trade Profit: Rs 50 (Buy @ Rs 15, Sell @ Rs 65)`

#### Question 23 — Number line longest consecutive run spotter

Find the length of the longest consecutive whole-number sequence present in an unsorted array of badge numbers.

Sort the array in ascending order and maintain two variables to track the current consecutive streak and the longest streak encountered.

Perform the following operations:

- Sort the array in ascending order.
- Initialize the current count and maximum count to `1` for a non-empty array.
- Compare each element with its previous element.
- Ignore duplicate elements without breaking or increasing the current streak.
- Increase the current count if the current element is exactly one greater than the previous element.
- Reset the current count to `1` whenever the consecutive sequence breaks.
- Update the maximum count whenever a longer consecutive sequence is encountered.

For the following badge numbers:

`[100, 4, 200, 1, 3, 2]`

After sorting:

`[1, 2, 3, 4, 100, 200]`

The longest consecutive sequence is `[1, 2, 3, 4]`, having a length of `4`.

Expected output:

`Longest Consecutive Run Length: 4`

## Day 6 — 24 December 2026

- [Question 24 — Hollow symmetrical diamond star frame printer](./DAY6/Hollow_Symmetrical_Diamond.cpp)

### Brief Question Descriptions

#### Question 24 — Hollow symmetrical diamond star frame printer

Generate a symmetrical hollow diamond pattern using nested loops, ensuring that only the outer boundaries contain stars while the inner positions remain empty.

Divide the diamond into two halves and perform the following operations:

- Initialize the half-height of the diamond to `4`.
- Generate the upper half by iterating from `1` to `n`.
- Generate the lower half by iterating from `n - 1` to `1`.
- Print leading spaces to maintain symmetrical alignment.
- Print stars only at the first and last positions of each row.
- Fill the remaining inner positions with spaces to create a hollow structure.
- Avoid repeating the middle row while generating the lower half.

Use the following formulas:

- Total number of rows: `2 * n - 1`
- Leading spaces: `n - i`
- Width of each row: `2 * i - 1`
- Star boundary condition: `j == 1 || j == 2 * i - 1`

For the following half-height:

`n = 4`

The total number of rows will be:

`2 * 4 - 1 = 7`

Expected output:

```text
   *
  * *
 *   *
*     *
 *   *
  * *
   *
```

## Day 7 — 26 December 2026

* [Question 25 — Bank deposit batch multi-rule filter with early abort](DAY7/Bank_Deposit_Batch.cpp)
* [Question 26 — Number factorization prime building blocks printer](DAY7/Number_Factorization.cpp)

### Brief Question Descriptions

#### Question 25 — Bank deposit batch multi-rule filter with early abort

Process a batch of bank deposit slips while skipping canceled entries and aborting the audit immediately if an emergency freeze code appears.

Handle each entry in the log according to the following rules:

* **Canceled Skip (`0`):** Print a skip message and use `continue` to move to the next slip without adding it to the total.
* **Emergency Halt (`99999`):** Print a freeze warning and use `break` to stop processing the rest of the batch immediately.
* **Valid Slip:** Add the deposit amount to the running total.

For the following deposit log:

```text
[500, 0, 1200, 99999, 300]
```

The slip `0` is skipped, `99999` halts the loop before `300` is processed, and only `500` and `1200` are counted.

Expected output:

```text
Skipped canceled slip
Emergency freeze triggered!
Audited Valid Total: Rs 1700
```

#### Question 26 — Number factorization prime building blocks printer

Break a positive whole number into its prime factors in ascending order (with repetition) using repeated trial division.

Perform the following operations:

* Iterate divisor `i` starting from `2` while `i * i <= num`.
* While `num` is divisible by `i`, record `i` as a prime factor and divide `num` by `i`.
* After the loop finishes, if the remaining `num` is greater than `1`, record it as the final prime factor.
* Display all collected prime factors in ascending sequence.

For the following input number:

```text
360
```

Dividing repeatedly by `2`, `3`, and `5` yields the complete prime factorization.

Expected output:

```text
Prime Factors of 360: [2, 2, 2, 3, 3, 5]
```
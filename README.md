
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
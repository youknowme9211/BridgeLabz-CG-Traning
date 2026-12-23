// 7. Stock Price Single Buy-Then-Sell Best Profit

// Scenario
// Investor Neha reviews daily share prices across 6 trading days ([70, 15, 50, 30, 65, 40]). She may buy on one day and sell strictly on a later day to earn the largest single-trade profit possible (or 0 if prices only drop).

// Track the lowest buying price seen so far as you step forward and compare today's potential sale profit against the best seen.

// Buy Before Sell: Always update minimum price seen strictly up to today.

// Output: Print best profit and buy/sell prices.

// Problem Requirement
// Find the maximum profit from one buy followed by one later sell across 6 daily prices.

// Sample Input

// Daily Prices (Rs): [70, 15, 50, 30, 65, 40]

// Sample Output
// Best Trade Profit: Rs 50 (Buy @ Rs 15, Sell @ Rs 65)

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int arr[] = {70, 15, 50, 30, 65, 40};
    int size = sizeof(arr) / sizeof(arr[0]);
    int min_prize = arr[0];
    int max_profit = 0;
    int buy_prize = 0;
    int sell_prize = 0;

    for (int i = 1; i < size; i++)
    {
        int profit = arr[i] - min_prize;

        if (profit > max_profit)
        {

            max_profit = profit;
            buy_prize = min_prize;
            sell_prize = arr[i];
        }
        if (arr[i] < min_prize)
        {
            min_prize = arr[i];
        }
    }
    cout << "best profit: " << max_profit<<endl;
    if (max_profit > 0)
    {
        cout << "best buy:" << buy_prize << " best sell:" << sell_prize;
    }
}
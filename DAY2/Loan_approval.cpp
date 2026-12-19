// 5. Three-Factor Loan Approval Risk Tier Screener
// Scenario
// At ApexCredit Bank, credit officers review three applicant numbers before quoting interest rates: credit score (0-900), annual income, and monthly debt-to-income percentage.

// Approval rules: score < 600 is Rejected; score 600-749 with debt <= 35% and income >= Rs 400000 is 'Approved (Standard 11.5%)'; score >= 750 with debt <= 40% is 'Approved (Prime 9.0%)'; all other combinations require 'Manual Review'.

// Screen an applicant with score 780, income Rs 900000, and debt ratio 32%.

// 1. Priority Screening: Reject < 600 first; check Prime >= 750 with debt <= 40%; check Standard 600-749 with debt <= 35% and income >= 400000; else Manual Review.

// 2. Verdict: Print full decision label.
// Problem Requirement
// Classify a loan application into Prime, Standard, Manual Review, or Rejected using three financial measures.
// Sample Input

// Credit Score: 780 | Annual Income: Rs 900000 | Debt Ratio: 32%
// Sample Output

// Loan Decision: Approved (Prime 9.0%)

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int credit_score = 0;
    int anual_income = 0;
    int m_deb__to_income = 0;
    cout << "enter the credit card score";
    cin >> credit_score;
    cout << "enter your anual income";
    cin >> anual_income;
    cout << "montherly debt to income in %";
    cin >> m_deb__to_income;

    if (credit_score < 600)
    {
        cout << "Rejected";
    }
    else if (credit_score >= 600 && credit_score <= 749 && m_deb__to_income <= 35 && anual_income >= 400000)
    {
        cout << "Approved Standard 11.5%";
    }
    else if (credit_score >= 750 && m_deb__to_income <= 40)
    {
        cout << "Approved (Prime 9.0%)";
    }
    else
    {
        cout << "Manual Review";
    }
}
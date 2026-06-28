// Interest Earned
// Author: Nicolas Gern (ProgrammerGN)
// Asks for a principal, annual interest rate, and how many times per year the
// interest is compounded, then reports the interest earned and the new balance
// after one year using Amount = Principal * (1 + Rate/T)^T.

#include <iostream>
#include <iomanip>
#include <cmath>     // pow
using namespace std;

int main()
{
    double principal, rate;
    int timesCompounded;

    // Gather the three values from the user, whatever they may be.
    cout << "Enter the principal (starting balance): $";
    cin >> principal;
    cout << "Enter the annual interest rate as a percent (e.g. 4.25): ";
    cin >> rate;
    cout << "Enter the number of times interest is compounded per year: ";
    cin >> timesCompounded;

    // Convert the percent to a decimal and apply the compound interest formula.
    double rateDecimal = rate / 100.0;
    double amount = principal * pow(1 + rateDecimal / timesCompounded, timesCompounded);
    double interest = amount - principal;

    // Print the report with money shown to two decimal places.
    cout << fixed << setprecision(2);
    cout << "\n";
    cout << left << setw(20) << "Interest Rate:"    << right << setw(9) << rate << "%" << endl;
    cout << left << setw(20) << "Times Compounded:" << right << setw(10) << timesCompounded << endl;
    cout << left << setw(20) << "Principal:"        << "$ " << right << setw(8) << principal << endl;
    cout << left << setw(20) << "Interest:"         << "$ " << right << setw(8) << interest << endl;
    cout << left << setw(20) << "Amount in Savings:"<< "$ " << right << setw(8) << amount << endl;

    return 0;
}

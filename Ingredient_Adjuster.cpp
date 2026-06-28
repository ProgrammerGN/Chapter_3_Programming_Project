// Ingredient Adjuster
// Author: Nicolas Gern (ProgrammerGN)
// A cookie recipe makes 48 cookies from 1.5 cups sugar, 1 cup butter, and
// 2.75 cups flour. This program asks how many cookies the user wants to make
// and displays the cups of each ingredient needed for that amount.

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    // The base recipe (what one full batch needs and how many it yields).
    const double SUGAR_PER_BATCH  = 1.5;    // cups
    const double BUTTER_PER_BATCH = 1.0;    // cups
    const double FLOUR_PER_BATCH  = 2.75;   // cups
    const int    COOKIES_PER_BATCH = 48;    // cookies one batch makes

    // Ask the user how many cookies they want.
    int desiredCookies;
    cout << "How many cookies do you want to make? ";
    cin >> desiredCookies;

    // This here scales each ingredient to the requested number of cookies.
    // Multiplying by the (double) cup amount first keeps this real division and proper.
    double sugar  = desiredCookies * SUGAR_PER_BATCH  / COOKIES_PER_BATCH;
    double butter = desiredCookies * BUTTER_PER_BATCH / COOKIES_PER_BATCH;
    double flour  = desiredCookies * FLOUR_PER_BATCH  / COOKIES_PER_BATCH;

    // Display the results to two decimal places.
    cout << fixed << setprecision(2);
    cout << "\nTo make " << desiredCookies << " cookies you will need:\n";
    cout << "  Sugar:  " << sugar  << " cups\n";
    cout << "  Butter: " << butter << " cups\n";
    cout << "  Flour:  " << flour  << " cups\n";

    return 0;
}

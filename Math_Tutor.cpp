// Math Tutor
// Author: Nicolas Gern (ProgrammerGN)
// Displays a random addition problem for a student, pauses while they
// work it out, then shows the correct answer once they press a key.
// (Uses cin.get() to pause, as required, not system("pause").)

#include <iostream>
#include <iomanip>
#include <cstdlib>   // rand, srand
#include <ctime>     // time
using namespace std;

int main()
{
    // Seed the random generator once so the numbers differ each run, keeping it random.
    srand(time(0));

    // Here I added two random whole numbers from 1 to 100.
    int num1 = rand() % 100 + 1;
    int num2 = rand() % 100 + 1;

    // Show the problem stacked like an addition worksheet.
    cout << "Solve the following addition problem:\n\n";
    cout << setw(7) << num1 << endl;
    cout << "+" << setw(6) << num2 << endl;
    cout << "-------" << endl;

    // Pause so the student can work it out, then wait for a key press.
    cout << "\nWork out the answer, then press Enter to see the solution...";
    cin.get();

    // Reveal the correct sum after work is done.
    cout << "\nThe correct answer is: " << num1 + num2 << endl;

    return 0;
}

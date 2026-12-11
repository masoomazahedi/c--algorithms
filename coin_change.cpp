#include <iostream>
using namespace std;

int main() {
    int input;
    cin >> input;

    int dollars = input / 100;   // whole dollars
    int left = input % 100;      // cents left after dollars

    int quarters = left / 25;
    left = left % 25;            // cents left after quarters

    int dimes = left / 10;
    left = left % 10;            // cents left after dimes

    int nickels = left / 5;
    int pennies = left % 5;      // whatever is still left

    // Use separate "if" (not "else if") so every coin type gets printed
    if (dollars > 0)  cout << dollars << " Dollar" << endl;
    if (quarters > 0) cout << quarters << " Quarter" << endl;
    if (dimes > 0)    cout << dimes << " Dime" << endl;
    if (nickels > 0)  cout << nickels << " Nickel" << endl;
    if (pennies > 0)  cout << pennies << " Penny" << endl;

    return 0;
}
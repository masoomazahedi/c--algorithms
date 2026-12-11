#include <iostream>
using namespace std;

int main() {

   int input;
    cin >> input;

    if (input==0){
        cout << "No change" <<endl;
    }

    int dollars = input / 100;   // whole dollars
    int left = input % 100;      // cents left after dollars

    int quarters = left / 25;
    left = left % 25;            // cents left after quarters

    int dimes = left / 10;
    left = left % 10;            // cents left after dimes

    int nickels = left / 5;
    int pennies = left % 5;      // whatever is still left

    
    if (dollars > 0){
        cout << dollars <<(dollars > 1 ? " Dollars" : " Dollar")<< endl;
    }
    if (quarters > 0){
         cout << quarters << (quarters > 1 ? " Quarters": " Quarter")<< endl;
    }
    if (dimes > 0)
        cout << dimes << (dimes > 1 ? " Dimes" : " Dime") << endl;
    if (nickels > 0)
        cout << nickels << (nickels > 1 ? " Nickels" : " Nickel") << endl;
    if (pennies > 0)
        cout << pennies << (pennies > 1 ? " Pennies" : " Penny") << endl;
    
   return 0;
}
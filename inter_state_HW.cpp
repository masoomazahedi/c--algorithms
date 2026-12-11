#include <iostream>
using namespace std;

int main() {
   int highwayNumber;
   int serving;
 
   cin >> highwayNumber;
   serving = highwayNumber%100;

   if ((highwayNumber>= 1) && (highwayNumber<= 99) && (highwayNumber % 2 == 0) ){
    cout << "I-" << highwayNumber <<" is primary, going east/west."<< endl;
   } else if ((highwayNumber>= 1) && (highwayNumber<= 99) && (highwayNumber % 2 != 0) ){
    cout << "I-" << highwayNumber <<" is primary, going north/south."<< endl;
   }
   else if ((highwayNumber>= 100) && (highwayNumber<= 999) && (serving!=0) && (serving % 2 == 0) ){
    cout << "I-" << highwayNumber <<" is auxiliary, serving I-"<<serving<<", going east/west."<< endl;
   } else if ((highwayNumber>= 100) && (highwayNumber<= 999) && (serving !=0) && (serving % 2 != 0) ){
    cout << "I-" << highwayNumber <<" is auxiliary, serving I-"<<serving<<", going north/south."<< endl;
   }else {
    cout <<highwayNumber<< " is not a valid interstate highway number."<< endl;
   } 
   

   return 0;
}

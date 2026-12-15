#include <iostream>
#include <iomanip>
using namespace std;

int main() {

   int input;
   int maxinput;
   double ave;
   int countNum;
   int sumNum;
      
   countNum = 0;
   sumNum = 0;
   cout << fixed << setprecision(2);

   cin >> input;
   maxinput = input;
   while(input>=0){
      countNum++;
      sumNum = sumNum+input;


      if(input>maxinput){
         maxinput = input;
           }

   cin >> input;  

}                 

ave = double (sumNum)/countNum;   // <-- now OUTSIDE main(), won't compile
cout << maxinput << " " << ave << endl;
return 0;

}   
#include <iostream>
#include <string>
using namespace std;

int main() {

   char charecter;
   string input;
   size_t i;
   int countChar;

   cin >> charecter;
   cin.ignore();
   getline(cin, input);
   countChar = 0;

   for(i=0; i< input.size();++i){
    if (input[i] == charecter){
        countChar++;
    }

   }

   if (countChar!=1){
    cout << countChar << " "<<charecter<<"'s"<< endl;
   }else{
    cout << countChar << " "<< charecter<< endl;
   }

   return 0;
}
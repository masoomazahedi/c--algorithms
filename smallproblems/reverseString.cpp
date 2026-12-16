#include <iostream>
using namespace std;
#include <string>

int main() {

   string input;
   int i;
   string result;

   getline(cin, input);

   while(input != "Done" && input != "done" && input != "d"){
    result = "";
    for(i=input.size()-1; i>=0;--i){
    result += input[i];
    
   }
   cout << result<<endl;
   getline(cin, input);
   }
   

   return 0;
}

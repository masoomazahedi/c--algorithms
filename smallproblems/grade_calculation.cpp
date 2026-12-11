#include <iostream>
using namespace std;

char calculateGrade(int score) {
   char grade;
   if (score>=90){
    grade = 'A';
   }
   if ((score>=80) && (score<=89)){
    grade = 'B';
   }
   if ((score>=70) && (score<=79)){
    grade = 'C';
   }
   if ((score>=60) && (score<=69)){
    grade = 'D';
   }
   if (score<60){
    grade = 'F';
   }
   return grade;
   
}

int main() {

   int score;
   cin >> score;
   char result = calculateGrade(score);
   cout << "The student's grade is: "<< result<<endl;

   return 0;
}

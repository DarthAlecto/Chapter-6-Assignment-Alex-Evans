#include <iostream>
using namespace std;

int main(){

   int a = 8;
   double b = 2.4;

   // implisit convertion
   double result1 = a + b;
   cout << "Implicit res: " << result1 << endl;

   // explicit cast
   int result2 = (int)b + a;
   cout << "Explicit res: " << result2 << endl;

   // note: 2.4 becomes 2 when casted
   return 0;
}
//start

#include <iostream>
#include <vector>
#include <variant>
using namespace std;

int main(){

   //mix types using variant
   vector<variant<int, double, string>> myList = { 5, 3.6, "hey" };

   // add new item
   myList.push_back("bye bye");

   // remove 2nd one
   myList.erase(myList.begin() + 1);

   // access elements
   cout << "First item: " << get<int>(myList[0]) << endl;
   cout << "Last item: " << get<string>(myList[2]) << endl;

   // slicing
   cout << "slice of list: ";
   for (int i = 0; i < 2; i++){
      if (holds_alternative<int>(myList[i])) cout << get<int>(myList[i]) << " ";
      else if (holds_alternative<double>(myList[i])) cout << get<double>(myList[i]) << " ";
      else cout << get<string>(myList[i]) << " ";
   }

   cout << endl;
   return 0;
}
#include <iostream>
#include <string>
using namespace std;

class Student {
public:
   string name;
   int age;

   Student(string n, int a){
      name = n;
      age = a;
   }

   void showInfo(){
      cout << "Name: " << name << " Age: " << age << endl;
   }
};

int main(){

   Student s1("Alex", 19);
   Student s2("Maria", 22);

   s1.showInfo();
   s2.showInfo();

   return 0;
}
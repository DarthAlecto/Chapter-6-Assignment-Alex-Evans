#include <iostream>
#include <map>
#include <string>
using namespace std;

int main(){

    map<string, int> ages;
    ages["Alex"] = 21;
    ages["Bob"] = 22;
    ages["Clarie"] = 18;

    cout << "Alex age: " << ages["Alex"] << endl;

    // update value
    ages["bob"] = 23;

    // add new one
    ages["sam"] = 25;

    cout << "\nAll ages list:\n";
    for(auto x : ages){
        cout << x.first << " -> " << x.second << endl;
    }

    return 0;
}
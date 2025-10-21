#include <iostream>
#include <set>
#include <algorithm>
using namespace std;

int main(){

    set<int> A = {1,2,3,4};
    set<int> B = {3,4,5,6};
    set<int> un, inter, diff;

    set_union(A.begin(), A.end(), B.begin(), B.end(), inserter(un, un.begin()));
    cout << "Union: ";
    for (int n : un) cout << n << " ";
    cout << endl;

    set_intersection(A.begin(), A.end(), B.begin(), B.end(), inserter(inter, inter.begin()));
    cout << "Interection: ";
    for (int n : inter) cout << n << " ";
    cout << endl;

    set_difference(A.begin(), A.end(), B.begin(), B.end(), inserter(diff, diff.begin()));
    cout << "Diffrence: ";
    for (int n : diff) cout << n << " ";
    cout << endl;

    return 0;
}
// Section 2 - Type Systems (C++)

#include <iostream>
#include <string>
using namespace std;

int main() {
    int a = 10, b = 20;
    cout << (a+b) << endl; //numeric addition

    string s1 = "10", s2 = "20";
    cout << (s1+s2) << endl; //string concatenation

    //mixed-type addition is not allowed in C++
    //cout << (s1+a) << endl;

    return 0;
}


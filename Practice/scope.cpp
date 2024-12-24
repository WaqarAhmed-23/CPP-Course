#include <iostream>
using namespace std;
int a = 3;
char document = 'd';
float b = 23.5;
double e = 87.447;
long double r = 99.996;
int main(){
    // ********This is scope reselution operator********
    cout << "The value of global int a is:" << ::a << endl;
    cout << "The value of global char d is:" << ::document << endl;
    cout << "The value of global float b is:" << ::b << endl;
    cout << "The value of gloabl double e is:" << ::e << endl;
    cout << "The value of global lon double r is:" << ::r << endl;
    return 0;
}
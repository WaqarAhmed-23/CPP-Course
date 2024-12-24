#include <iostream>
using namespace std;
int main(){
    float a = 64.16F;
    long double b = 32.32L;
    cout << "The size of 64.16 is:" << sizeof(64.16) << endl;
    cout << "The size of 32.32 is:" << sizeof(32.32) << endl;
    cout << "The size of float a is:" << sizeof(64.16F) << endl;
    cout << "The size of float a is:" << sizeof(64.16f) << endl;
    cout << "The size of long b is:" << sizeof(32.32L) << endl;
    cout << "The size of long b is:" << sizeof(32.32l) << endl;
    cout<<"The value of a is:"<<a<<endl<<"The value of b is:"<<b<<endl;
    return 0;
}
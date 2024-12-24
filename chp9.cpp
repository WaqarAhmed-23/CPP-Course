#include <iostream>
using namespace std;
int main()
{
    int a = 4, b = 5;
    // Arithmetic operators-->
    cout << "The value of a + b is:" << a + b << endl;
    cout << "The value of a - b is:" << a - b << endl;
    cout << "The value of a * b is:" << a * b << endl;
    cout << "The value of a / b is:" << a / b << endl;
    cout << "The value of a % b is:" << a % b << endl;
    cout << "The value of a++ is:" << a++ << endl;
    cout << "The value of a-- is:" << a-- << endl;
    cout << "The value of ++a is:" << ++a << endl;
    cout << "The value of --a is:" << --a << endl;
    cout << endl;
    // Asssignment operators--> used to assign the values to variables
    // EX: int a=4,b=5
    // char b ='b'

    // Comparison operators
    cout << "Following are comparison operators"<<endl;
    cout << "The value of a==b is:" << (a == b) << endl;
    cout << "The value of a!=b is:" << (a != b) << endl;
    cout << "The value of a>=b is:" << (a >= b) << endl;
    cout << "The value of a<=b is:" << (a <= b) << endl;
    cout << "The value of a>b is:" << (a > b) << endl;
    cout << "The value of a<b is:" << (a < b) << endl;
    cout<<endl;
    // Logical operators
    cout << "Following are logical operators"<<endl;
    cout << "The value of((a == b) && (a < b))logical operator:" << ((a == b) && (a < b))
     << endl;
     cout << "The value of((a == b) || (a < b))logical operator:" << ((a == b) || (a < b))
     << endl;
     cout << "The value of(!(a == b))logical operator:" << (!(a == b))<< endl;  
    return 0;
}
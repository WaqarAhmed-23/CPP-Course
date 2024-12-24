#include <iostream>
using namespace std;
int a = 3;
char document = 'd';
float b = 23.5;
double e = 87.447;
long double r = 99.996;

int main(){
    // This is ********reference variables********
    int a = 300;
    int & b = a;
    int c;
    cout << "The value of int a is:" << a << endl;
    cout << "The value of int b is:" << b << endl;
    c = a + b; 
    cout << "The value of int c is:" << c << endl;
    cout << "The value of int c is:" << (a + b) << endl;
    cout << endl;

    float p = 23.5f;
    float & q = p;
    float r;
    r = q + q;
    cout << "The value of float p is:" << p << endl;
    cout << "The value of float q is:" << q << endl;
    cout << "The value of float r is:" << r << endl;
    cout << "The value of float r is:" << (p + q) << endl;
    cout << endl;

    // Here const is necessary for double oterwise it's give you error.
    const double u = 16.64;
    const double & v = u;
    double x;
    x = u * v;
    cout << "The value of double u is:" << u << endl;
    cout << "The value of double v is:" << v << endl;
    cout << "The value of double x is:" << x << endl;
    cout << "The value of double x is:" << (u * v) << endl;
    return 0;
}
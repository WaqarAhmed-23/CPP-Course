#include <iostream>
using namespace std;
int main(){
    int HTML = 15;
    float JS = 15.32;
    cout << "The value of int HTML is:" << HTML << endl;
    cout << "The value of float JS is:" << JS << endl;
    cout << "The value of int HTML in float is:" << (float)HTML << endl;
    cout << "The second value of int HTML in float is:" << float(HTML) << endl;
    cout << "The value of float JS in int is:" << (int)JS << endl;
    cout << "The second value of float JS in int is:" << int(JS) << endl;

    return 0;
}
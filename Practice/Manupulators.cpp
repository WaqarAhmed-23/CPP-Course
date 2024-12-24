#include <iostream>
#include <iomanip>
using namespace std;
int main(){
    int a = 1;
    int b = 10;
    int c = 100;
    int d = 1000;
    cout << "The value of a without setw(...) is:" << a << endl;
    cout << "The value of b without setw(...) is:" << b << endl;
    cout << "The value of c without setw(...) is:" << c << endl;
    cout << "The value of d without setw(...) is:" << d << endl;
    cout << endl;

    cout << "The value of a with setw(...) is:" << setw(4) << a << endl; 
    cout << "The value of b with setw(...) is:" << setw(4) << b << endl;
    cout << "The value of c with setw(...) is:" << setw(4) << c << endl;
    cout << "The value of d with setw(...) is:" << setw(4) << d << endl;
    /*Always remmember setw(.)comes from #include <iomanip> which is header file*/
    return 0;
}
#include <iostream>
#include <iomanip>
using namespace std;
int main(){
    // int a=10;
    // cout<<"The value of a is:"<<a<<endl;
    // a=15;
    // cout<<"the value of a is:"<<a<<endl;

    // ********Constants in c++********...>it means unchanged
    // const int a=10;
    // cout<<"The value of a is:"<<a<<endl;
    // a=5; /* it gives you error*/
    // cout<<"The value of a is:"<<a<<endl;

    // ********Manupulators in c++********
    /*This (endl;) is also a manupulator in c++ &
    Second on is (setw(widght of a variables for ex:1,2 etc..))
    it comes from #include <iomanip> which is header file...*/
    // int a=5 ,b=10,c=200;
    // cout<<"The value of a without setw(...) is:"<<a<<endl;
    // cout<<"The value of b without setw(...) is:"<<b<<endl;
    // cout<<"The value of c without setw(...) is:"<<c<<endl;
    // cout<<endl;
    // cout<<"The value of a with setw(...) is:"<<setw(3)<<a<<endl;
    // cout<<"The value of b with setw(...) is:"<<setw(3)<<b<<endl;
    // cout<<"The value of c with setw(...) is:"<<setw(3)<<c<<endl;

    // ********Operator precedence********
    int a=35,b=45,c;
    // c =(a*5)+b;
    c=((((a*5)+b)-20)+60);
    cout<<"The value of c is:"<<c;
    return 0;
}
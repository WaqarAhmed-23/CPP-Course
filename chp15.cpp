#include <iostream>
using namespace std;
int main(){
    // int a=3;
    // int* b= &a;
    /* you can do also: 
    int* b;
    b = &a; */
    // & --->(Address of)operator
    // cout<<"The address of a is:"<<&a<<endl;
    // cout<<"The address of a at b is:"<<b<<endl;

    // *--->(value at)Derefrence operator
    // cout<<"The value of address *b si:"<<*b<<endl;
    // cout <<"The value of a is:"<<a;

   // Pointer to pointer
    /* int** c = &b;
    cout<<"The address of b is "<<&b<<endl;
    cout<<"The address of b is "<<c<<endl; 
    cout<<"The value at address c is "<<*c<<endl; 
    cout<<"The value at address value_at(value_at(c)) is "<<**c<<endl; */

    int a=3;
    int* b =&a;
    cout<<"The value of a is:"<<a<<endl;
    cout<<"The  pointer value of b is:"<<*b<<endl;/* Here(*) is point the value of b */
    cout<<"The address of a is:"<<&a<<endl;/* Here(&)is show the address of a */
    cout<<"The address of b is:"<<&b<<endl;
    cout<<"The value of b is:"<<b<<endl;
    cout<<endl;
    
    // Pointer to pointer
    int** c=&b;
    cout<<"The address of c is:"<<&c<<endl;
    cout<<"The address of b is:"<<c<<endl;
    cout<<"The value of address c is:"<<*c<<endl;
    cout<<"The value of c is:"<<**c<<endl;
    return 0;
}
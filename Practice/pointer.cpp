#include <iostream>
using namespace std;
int main(){
    int a=3;
    int* b =&a;
    cout<<"The value of a is:"<<a<<endl;
    cout<<"The  pointer value of b is:"<<*b<<endl;/* Here(*) is point the value of b */
    cout<<"The address of a is:"<<&a<<endl;/* Here(&)is show the address of a */
    cout<<"The address of b is:"<<&b<<endl;
    cout<<"The value of b is:"<<b<<endl;
    
    // Pointer to pointer
    int** c=&b;
    cout<<"The address of c is"<<&c<<endl;
    cout<<"The address of b is"<<c<<endl;
    cout<<"The value of address c is:"<<*c<<endl;
    cout<<"The value of c is"<<**c<<endl;
    return 0;
}
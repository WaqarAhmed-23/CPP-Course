#include <iostream>
using namespace std;
int main(){
    // ********Basic array program********
    // Fisrt method
    int n[]={23,25,26,27};
    /* You can write  also:
    int n[4]={23,25,26,27};--> This is(n[4]) called array*/
    cout<<"This is first method of array:"<<endl;
    cout<<"This is array 1:"<<n[0]<<endl;
    cout<<"This is array 2:"<<n[1]<<endl;
    cout<<"This is array 3:"<<n[2]<<endl;
    cout<<"This is array 4:"<<n[3]<<endl;
    /* You can change the value of an array
    coz here this is local variable
    otherwise take const */
    n[3]=30;
    cout<<endl;

    // second method
    /*int a[4];
    a[0]=181;
    a[1]=341;
    a[2]=505;
    a[3]=355;
    cout<<"This is second method of array:"<<endl;
    cout<<"This is array 1:"<<a[0]<<endl;
    cout<<"This is array 2:"<<a[1]<<endl;
    cout<<"This is array 3:"<<a[2]<<endl;
    cout<<"This is array 4:"<<a[3]<<endl; */

    // ********Array using loops********
    //Using for loop
    for (int i = 0; i < 4; i++)
    {
        cout<<"The value of n: "<<i<<" is "<<n[i]<<endl;
    }
    cout<<endl;

    // Using whlie loop
    int i=0;
    while (i<4)
    {
        cout<<"The value of n: "<<i<<" is "<<n[i]<<endl;
        i++;
    }
    cout<<endl;

    // Using do while loop
    i=0;
    do
    {
        cout<<"The value of n: "<<i<<" is "<<n[i]<<endl;
        i++;
    } while(i<4);
    cout<<endl;
    
    // ********Pointers & arrays********
    int* p =n;
    // cout<<"The value of n[0] is:"<<*p<<endl;
    // cout<<"The value of n[1] is:"<<*(p+1)<<endl;
    // cout<<"The value of n[2] is:"<<*(p+2)<<endl;
    // cout<<"The value of n[3] is:"<<*(p+3)<<endl;
    cout<<*(p++)<<endl;
    cout<<*(++p)<<endl;
    return 0;
}
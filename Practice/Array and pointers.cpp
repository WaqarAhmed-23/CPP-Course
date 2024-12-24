#include <iostream>
using namespace std;
int main()
{
    int n[] = {25, 50, 30, 75};
    n[3] = 100;
    cout << "The value of n[0] is:" << n[0] << endl;
    cout << "The value of n[1] is:" << n[1] << endl;
    cout << "The value of n[2] is:" << n[2] << endl;
    cout << "The value of n[3] is:" << n[3] << endl;
    cout << endl;

    for (int i = 0; i < 4; i++)
    {
        cout << "The value of using for loop in array " << i << " is " << n[i] << endl;
    }
    cout << endl;

    // int i=0;
    // while(i<4)
    // {
    //     cout<<"The value of using whlie loop array "<<i<<" is "<<n[i]<<endl;
    //     i++;
    // }
    // cout<<endl;

    // i=0;
    // do
    // {
    //     cout<<"The value of using do whlie loop array "<<i<<" is "<<n[i]<<endl;
    //     i++;
    // }while(i<4);
    // cout<<endl;

    // pointers & arrays
    // int*b=n;
    // cout<<"the value of *b is:"<<*b<<endl;
    // cout<<"The value of *(b+1) is:"<<*(b+1)<<endl;
    // cout<<"The value of *(b+2) is:"<<*(b+2)<<endl;
    // cout<<"The value of *(b+3) is:"<<*(b+3)<<endl;
    // cout<<"The value of *(b++) is:"<<*(b++)<<endl;
    // cout<<"The value of *(++b) is:"<<*(++b)<<endl;
    return 0;
}
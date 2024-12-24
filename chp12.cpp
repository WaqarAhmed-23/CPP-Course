#include <iostream>
using namespace std;
int main()
{
    // ********If else********
    /*int age;
    cout<<"Enter your age:"<<endl;
    cin>>age;
    if (age<18)
    {
        cout<<"You are not eligible"<<endl;
    }
    else
    {
        cout<<"You are eligible";
    } */
    
    // ********Selection control structure:If-else & else-if ladder********
    /*int age;
    cout << "Tell me your age:" << endl;
    cin >> age;
    if ((age < 18) && (age > 0))
    {
        cout << "Sorry you are not eligible for party :(" << endl;
    }
    else if (age == 18)
    {
        cout << "Welcome you are eligible for party!" << endl;
    }
    else if (age < 1)
    {
        cout << "You are not yet born -_-" << endl;
    }
    else
    {
        cout << "Welcome!";
    } */

    //********Selection control structure:Switch case statements********
    int age;
    cout<<"Enter your age:"<<endl;
    cin>>age;
    switch (age)
    {
    case /* constant-expression */18:
        /* code */cout<<"You are 18"<<endl;
        break;

    case 22:
        cout<<"You are 22"<<endl;
        break;
    case 2:
        cout<<"You are 2"<<endl;
        break;
    default:
        cout<<"No special cases"<<endl;
        break;
    }
    cout<<"Done with switch case";

    return 0;
}
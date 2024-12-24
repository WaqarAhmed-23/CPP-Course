#include <iostream>
using namespace std;
int main(){
    /* int std;
    cout<<"Enter your standard"<<endl;
    cin>>std;
    if (std<10)
    {
        cout<<"Sorry you are not eligible for this course :("<<endl;
    }
    else{
        cout<<"Welcome you are eligible :)"<<endl;
    } */
    
    // ********if-else & else-if ladder********
    /* int std;
    cout<<"Enter your standard"<<endl;
    cin>>std;
    if((std<10) && (std>0))
    {
        cout<<"Sorry yo re not eligible for this course :("<<endl;
    }
    else if (std==10)
    {
        cout<<"Welcome you are eligible for this corse :)"<<endl;
    }
    else if(std<1)
    {
        cout<<"Go to school ^o^"<<endl;
    }
    else
    {
        cout<<"Fill the form you are eligible!";
    } */

    // *********switch case statements********
    int std;
    cout<<"Enter your standard"<<endl;
    cin>>std;
    switch (std)
    {
    case /* constant-expression */0:
        /* code */cout<<"Go to school ^0^"<<endl;
        break;
    case 1:
        cout<<"You are in 1st standard"<<endl;
        break;
    case 12:
        cout<<"You are in 12th standard"<<endl;
        break;
    default:
        cout<<"sorry there no special cases!"<<endl;
        break;
    }
    cout<<"Congrats! you done with switch cases :)";
    return 0;
}
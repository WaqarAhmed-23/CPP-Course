#include <iostream>
using namespace std;
int main(){
    // ********Break statement********
    /* int i=1;
    for(int i=1; i<=40;i++)
    {
       if (i==11)
       break;
        cout<<i<<endl;
    } */

    // ********Continue statement********
    int i=1;
    for(int i=1; i<=40;i++)
    {
       if (i==11)
       continue; /*Continue statement skip the value*/
        cout<<i<<endl;
    } 

    return 0;
}
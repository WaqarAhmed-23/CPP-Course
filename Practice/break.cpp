#include <iostream>
using namespace std;
int main(){
    int i = 1;
    for (int i = 1; i <= 500000; i++)
    {
        if (i == 500000)
        break;
        cout << i << endl;
    }
    return 0;
}
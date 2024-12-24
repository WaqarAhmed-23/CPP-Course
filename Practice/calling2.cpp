#include <iostream>
using namespace std;
// ********Call by refrence using refrence variables
void refrenceVar(int &s, int &t){
    int temp = s;
    s = t;
    t = temp;
}
int main(){
    int a=50,b=100;
    cout<<"The value of a is:"<<a<<endl;
    cout<<"The value of b is:"<<b<<endl;
    refrenceVar(a,b);
    cout<<"The value of swap a is:"<<a<<endl;
    cout<<"The value of swap b is:"<<b<<endl;
    return 0;
}
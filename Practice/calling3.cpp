#include <iostream>
using namespace std;
// ********Return by refrence*********
int & refrenceVar(int &p, int &q){
    int temp = p;
    p = q;
    q = temp;
    return p;
}
int main(){
    int a=50,b=100;
    cout<<"The value of a is:"<<a<<endl;
    cout<<"The value of b is:"<<b<<endl;
    refrenceVar(a,b)=181;
    cout<<"The value of swap a is:"<<a<<endl;
    cout<<"The value of swap b is:"<<b<<endl;
    return 0;
}
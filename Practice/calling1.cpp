#include <iostream>
using namespace std;
// ********Call by refrence using pointers********
void swapPointers(int* x,int* y){
    int temp= *x;
    *x = *y;
    *y = temp;
}
int main(){
    int a=10,b=15;
    cout<<"The value of a is:"<<a<<endl;
    cout<<"The value of b is:"<<b<<endl;
    swapPointers(&a,&b);
    cout<<"The swap value of a is"<<a<<endl;
    cout<<"The swap value of b is:"<<b<<endl;
    return 0;
}
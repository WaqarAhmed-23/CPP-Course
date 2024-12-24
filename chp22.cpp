#include <iostream>
using namespace std;
// ********function overloading********
int funcOver(int x, int y){
    cout<<"***Using function with 2 arguments***"<<endl;
    return x + y;
}
int funcOver(int x, int y, int z){
    cout<<"***Using function with 3 arguments***"<<endl;
    return x + y + z;
}
int main(){
    int a=10, b=12, c=20;
    cout<<"Now the value of a and b is:"<<funcOver(a,b)<<endl;
    cout<<"Now the value of a, b and c is:"<<funcOver(a,b,c)<<endl;
    return 0;
}